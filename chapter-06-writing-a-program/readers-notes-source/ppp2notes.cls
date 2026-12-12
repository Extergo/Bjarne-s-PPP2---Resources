% ppp2notes.cls -- Reader's Notes for Programming: Principles and Practice Using C++ (2nd ed.)
% Reusable for every chapter. Build with LuaLaTeX (fontspec). See tools/readers-notes/README.md.
\NeedsTeXFormat{LaTeX2e}
\ProvidesClass{ppp2notes}[2026/12/12 Reader's Notes for PPP2]
\LoadClass[11pt,a4paper,oneside]{article}

% ---------------------------------------------------------------- fonts and colour
\RequirePackage{fontspec}
\setmainfont{Libertinus Serif}[Numbers={OldStyle,Proportional}]
\setmonofont{Libertinus Mono}[Scale=0.92]
\newfontfamily\liningfigures{Libertinus Serif}[Numbers={Lining}]
\RequirePackage{unicode-math}
\setmathfont{Libertinus Math}
\RequirePackage[protrusion=true,expansion=true]{microtype}
\RequirePackage{xcolor}
\definecolor{accent}{HTML}{7A2323}   % oxblood: the one accent colour, used for "careful"
\definecolor{quiet}{HTML}{5F5A55}    % warm grey: secondary text and other note kinds
\definecolor{hair}{HTML}{BDB6AE}     % rules

% ---------------------------------------------------------------- page layout
% Wide left margin holds page references and note labels, like a reader's pencil marks.
\RequirePackage[a4paper,left=56mm,right=24mm,top=28mm,bottom=30mm,
  marginparwidth=36mm,marginparsep=7mm,headsep=10mm,footskip=14mm]{geometry}
\reversemarginpar
\RequirePackage{marginnote}
\RequirePackage{needspace}
\renewcommand*{\raggedleftmarginnote}{\raggedleft}
\setlength{\parindent}{0pt}
\setlength{\parskip}{0.55\baselineskip}
\linespread{1.08}
\RequirePackage{enumitem}
\setlist{itemsep=0.25\baselineskip,topsep=0.2\baselineskip,leftmargin=1.2em}
\RequirePackage[hidelinks]{hyperref}

% ---------------------------------------------------------------- metadata set by each chapter
\newcommand*{\@chapnum}{?}\newcommand*{\@chaptitle}{?}\newcommand*{\@bookpages}{?}
\newcommand*{\@notesdate}{}\newcommand*{\@notesauthor}{Xtergo}
\newcommand*{\chapternumber}[1]{\renewcommand*{\@chapnum}{#1}}
\newcommand*{\chaptertitle}[1]{\renewcommand*{\@chaptitle}{#1}}
\newcommand*{\bookpages}[1]{\renewcommand*{\@bookpages}{#1}}
\newcommand*{\notesdate}[1]{\renewcommand*{\@notesdate}{#1}}
\newcommand*{\notesauthor}[1]{\renewcommand*{\@notesauthor}{#1}}
\newcommand*{\booktitle}{Programming: Principles and Practice Using C\kern-0.05em\raisebox{0.08ex}{++}}

% ---------------------------------------------------------------- running heads
\RequirePackage{fancyhdr}
\pagestyle{fancy}
\fancyhf{}
\renewcommand{\headrulewidth}{0pt}
\fancyhead[R]{\small\color{quiet}\textsc{reader's notes} \enspace·\enspace \textsc{chapter \@chapnum}\enspace \textit{\@chaptitle}}
\fancyfoot[R]{\small\color{quiet}\thepage}
\fancypagestyle{plain}{\fancyhf{}\fancyfoot[R]{\small\color{quiet}\thepage}}

% ---------------------------------------------------------------- cover
\newcommand{\makecover}{%
  \begin{titlepage}
    \newgeometry{left=30mm,right=30mm,top=34mm,bottom=28mm}%
    \color{black}%
    {\large\addfontfeature{LetterSpace=18}\textsc{reader's notes}\par}
    \vspace{3mm}{\color{accent}\rule{\linewidth}{1.2pt}}\par
    \vspace{30mm}
    {\fontsize{15}{18}\selectfont\addfontfeature{LetterSpace=12}\textsc{chapter}\par}
    \vspace{2mm}
    {\fontsize{96}{96}\selectfont\liningfigures\color{accent}\@chapnum\par}
    \vspace{6mm}
    {\fontsize{34}{40}\selectfont\itshape \@chaptitle\par}
    \vspace{16mm}
    {\large for\par}\vspace{2mm}
    {\Large\booktitle\par}\vspace{2mm}
    {\large Second Edition \enspace·\enspace Bjarne Stroustrup\par}
    \vspace{2mm}{\color{quiet}\large printed pages \@bookpages\par}
    \vfill
    {\color{hair}\rule{\linewidth}{0.4pt}}\par\vspace{3mm}
    \begin{minipage}[t]{0.48\linewidth}
      {\large\@notesauthor\par}\vspace{1mm}{\color{quiet}\@notesdate\par}
    \end{minipage}\hfill
    \begin{minipage}[t]{0.48\linewidth}\raggedleft\small\color{quiet}
      Unofficial notes for readers of the book.\\
      Not affiliated with or endorsed by\\ the author or the publisher.\\
      Use alongside your own copy.
    \end{minipage}
    \restoregeometry
  \end{titlepage}}

% ---------------------------------------------------------------- headings
% \booksection{6.3}{Back to the calculator!}{178--188}
\RequirePackage{titlesec}
\titleformat{\section}[block]{\normalfont}{}{0pt}{}
\titlespacing*{\section}{0pt}{1.6\baselineskip}{0.4\baselineskip}
\newcommand{\@secmark}[1]{\ifx\relax#1\relax\else\S#1\fi}
\newcommand{\booksection}[3]{%
  \Needspace{9\baselineskip}%
  \section*{\llap{\fontsize{17}{21}\selectfont\liningfigures\color{accent}\@secmark{#1}\hspace{\marginparsep}}%
    {\fontsize{17}{21}\selectfont\itshape #2}%
    \hfill{\small\color{quiet}\textsc{pp.}~#3}}%
  \addcontentsline{toc}{section}{\protect\makebox[4.4em][l]{\@secmark{#1}}#2\protect\quad{\protect\small\protect\color{quiet}book pp.~#3}}%
  \vspace{-0.3\baselineskip}{\color{hair}\rule{\linewidth}{0.4pt}}\par}
\newcommand{\partheading}[2]{% big heading for front and back matter
  \clearpage
  \section*{\fontsize{26}{30}\selectfont #1}%
  \addcontentsline{toc}{section}{#1}%
  \ifx\relax#2\relax\else{\itshape\color{quiet}#2\par}\fi
  {\color{accent}\rule{\linewidth}{0.8pt}}\par\vspace{0.6\baselineskip}}

% ---------------------------------------------------------------- the three kinds of note
% \begin{careful}{179}{Title} ... \end{careful}    something that can genuinely bite
% \begin{intended}{181}{Title} ... \end{intended}  a failure Bjarne built in on purpose
% \begin{yourcall}{218}{Title} ... \end{yourcall}  a decision the exercise leaves to you
\newcommand{\@notelabel}[3]{% page, kind, colour
  \marginnote{{\liningfigures\large\color{#3}p.\,#1}\\[-0.1ex]{\small\color{#3}\textsc{#2}}}}
\newenvironment{@note}[4]{% page, kind, colour, title
  \par\addvspace{0.35\baselineskip}\Needspace{3\baselineskip}%
  \noindent\@notelabel{#1}{#2}{#4}{\color{#4}\textsc{#3.}}\enspace\ignorespaces}{\par}
\newenvironment{careful}[2]{\begin{@note}{#1}{careful}{#2}{accent}}{\end{@note}}
\newenvironment{intended}[2]{\begin{@note}{#1}{meant to happen}{#2}{quiet}}{\end{@note}}
\newenvironment{yourcall}[2]{\begin{@note}{#1}{your call}{#2}{quiet}}{\end{@note}}
% a quiet line for a section that needs no notes
\newcommand{\quietsection}[1]{{\itshape\color{quiet}#1\par}}

% ---------------------------------------------------------------- inline helpers
\newcommand{\code}[1]{\texttt{#1}}             % program text
\newcommand{\type}[1]{\texttt{\color{accent}#1}} % something you type at the keyboard
\newcommand{\file}[1]{\textit{#1}}             % a file in the package

% ---------------------------------------------------------------- back matter
% \answer{12}{text}: review answer with its number in the margin
\newcommand{\answer}[2]{\par\addvspace{0.2\baselineskip}%
  \noindent\marginnote{\liningfigures\color{quiet}#1}#2\par}
% \exnote{3}{Title}{body}: exercise note
\newcommand{\exnote}[3]{\par\addvspace{0.5\baselineskip}\Needspace{7\baselineskip}%
  \noindent\marginnote{\liningfigures\color{quiet}Ex.\,#1}\textsc{#2.}\enspace #3\par}
\newcommand{\refs}[1]{\par\nopagebreak[4]{\small\color{quiet}Reference:\enspace #1\par}}

% ---------------------------------------------------------------- contents
\RequirePackage{tocloft}
\renewcommand{\cfttoctitlefont}{\fontsize{20}{24}\selectfont}
\setlength{\cftbeforetoctitleskip}{0pt}
\setlength{\cftaftertoctitleskip}{0.8\baselineskip}
\setlength{\cftsecindent}{0pt}
\setlength{\cftsecnumwidth}{0pt}
\renewcommand{\cftsecfont}{\normalfont}
\renewcommand{\cftsecpagefont}{\normalfont\color{quiet}}
\renewcommand{\cftsecleader}{\hfill}
\setlength{\cftbeforesecskip}{0.1\baselineskip}
\renewcommand{\contentsname}{Contents}
