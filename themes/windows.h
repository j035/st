/* Terminal colors (16 first used in esacpe sequence) */
static const char *colorname[] = {
/* 8 normal colors */
    "#0C0C0C",    /*black*/
    "#C50F1F",    /*red*/
    "#13A10E",    /*green*/
    "#C19C00",    /*yellow*/
    "#0037DA",    /*blue*/
    "#881798",    /*magenta*/
    "#3A96DD",    /*cyan*/
    "#CCCCCC",    /*white*/

    /* 8 bright colors */
    "#0C0C0C",    /*black*/
    "#E74856",    /*red*/
    "#16C60C",    /*green*/
    "#F9F1A5",    /*yellow*/
    "#3B78FF",    /*blue*/
    "#B4009E",    /*magenta*/
    "#61D6D6",    /*cyan*/
    "#F2F2F2",    /*white*/

    [255] = 0,

    /* more colors can be added after 255 to use with DefaultXX */
    "#FFFFFF", /* 256 cursor */
    "#FFFFFF", /* 257 rev cursor */
    "#0C0C0C", /* 258 bg */
    "#CCCCCC", /* 259 fg */
};

/* default colors (colorname index )*/
/* foreground, background, cursor, reverse cursor */
unsigned int defaultfg = 259;
unsigned int defaultbg = 258;
unsigned int defaultcs = 257;
static unsigned int defaultrcs = 256;
