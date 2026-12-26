#ifndef OV123_DWCUTIL_H
#define OV123_DWCUTIL_H

/* DWC utility (Wi-Fi settings screens, overlay 123, built with mwcc 1.2/sp3) */
#include "m2c.h"

typedef union GXOamAttr {
    struct {
        u32 attr01;
        u16 attr2;
        u16 _3;
    };
    u32 word[2];
} GXOamAttr;

typedef struct COORD {
    u16 x, y;
} COORD;

typedef struct RECT {
    u16 l, t, r, b;
} RECT;

/* number of keys of each line, copied to the stack */
typedef struct KBLines {
    u8 v[5];
} KBLines;

void func_ov123_020c98d8(void *canvas, int x, int y, void *cell, int prio); /* DWCi_FNTlDisp */
void *func_ov123_020c9e3c(int lcd, int width, int height, u8 head, int *obj, int font); /* DWCi_FNTlFormEx */
void func_ov123_020c9988(void *canvas, int x, int y, int w, int h, int color, u32 flag, u16 *txt); /* DWCi_FNTlDrawRect */
void func_ov123_020c8ec0(void *cell, int idx, int effect, int affine); /* DWCi_CELLlSetEffect */
void func_ov123_020c8d2c(void *cell, int idx, int x, int y);           /* DWCi_CELLlSetPosition */
void func_ov123_020c8cb8(void *cell, int idx, int priority);           /* DWCi_CELLlSetPriority */
void *func_ov123_020c9018(int lcd, int num, int head);                 /* DWCi_CELLlForm */
void *func_ov123_020c92b0(int lcd, int idx, u8 head);                  /* DWCi_CEINlSetExCell */
u16 *func_ov123_020b29a0(void *msg, int id, int n, int num);           /* DWCi_MSGlGetEx */
void *func_ov123_020ca4ec(u32 size, int alignment);                    /* DWCi_HEAPlAllocEx */
int func_ov123_020ae394(void);                                         /* DWCi_CMNlFontFlag */
void func_ov123_020ca0d8(int lcd, int wnd, int plane, int effect);     /* DWCi_GXlSetWndPlane */
void func_ov123_020ca244(int lcd, int wnd, const RECT *r);             /* DWCi_GXlSetWndPosition */
void *func_ov123_020cb6ac(int kind, void (*func)(void *, void *), void *work, u8 prio); /* DWCi_TSKlForm */
void G2x_SetBlendBrightness_(u32 addr, int plane, int brightness);
int func_02008ff0(int a, int b); /* FX_ModS32 */

static inline void G2_SetOBJEffect(GXOamAttr *oam, int effect, int affine) {
    oam->attr01 = (oam->attr01 & ~(0x0300 | 0x3E000000)) | effect | (affine << 25);
}
static inline void G2_SetOBJPosition(GXOamAttr *oam, int x, int y) {
    oam->attr01 = (oam->attr01 & 0xFE00FF00) | (y & 0xFF) | ((x & 0x1FF) << 16);
}

/* on-screen keyboard */
typedef struct MEMKB {
    void *canv[3][4];
    GXOamAttr *key[47]; /* 0x030 */
    GXOamAttr *skey[4]; /* 0x0EC */
    void *button[2];    /* 0x0FC */
    void *cellCanv[4];  /* 0x104 */
    void *cellFocus;
    void *task;
    u8 input; /* 0x11C */
    u8 page;
    s8 push;
    s8 touchLast;
    s8 focusLast;
    s8 focus;
    u8 repeat;
    u8 eraseFlag;
    u8 inputFlag;
    u8 sound;
} MEMKB;

/* numeric keypad */
typedef struct MEMKB10 {
    void *canv[4];
    GXOamAttr *key[10]; /* 0x10 */
    GXOamAttr *skey[2]; /* 0x38 */
    void *button[2];    /* 0x40 */
    void *cellCanv[4];  /* 0x48 */
    void *cellFocus;
    void *task;
    u8 input; /* 0x60 */
    s8 push;
    s8 touchLast;
    s8 focus;
    s8 focusLast;
    u8 repeat;
    u8 eraseFlag;
    u8 inputFlag;
    u8 shiftFlag;
    u8 sound;
} MEMKB10;

/* message window */
typedef struct MEMWIN {
    void *cellWin;
    void *cellChar;
    void *button[2];
    void *canv;
    void *task;
    u16 countWait; /* 0x18 */
    s8 count;
    s8 input;
    u8 type;
    u8 wait;
    u8 dark;
} MEMWIN;

extern MEMKB *data_ov123_020e45bc;
extern const KBLines data_ov123_020d7a2c; /* buttons */
extern const KBLines data_ov123_020d7a34; /* keys */
extern const KBLines data_ov123_020d7a3c; /* special keys */
extern const COORD data_ov123_020d7a4c[2];
extern const COORD data_ov123_020d7a54[4];
extern const COORD data_ov123_020d7a74[47];

extern MEMKB10 *data_ov123_020e45c0;
extern const KBLines data_ov123_020d7d00; /* buttons */
extern const KBLines data_ov123_020d7d08; /* keys */
extern const KBLines data_ov123_020d7d10; /* special keys */
extern const COORD data_ov123_020d7d20[2];
extern const COORD data_ov123_020d7d28[2];
extern const COORD data_ov123_020d7d58[10];

extern MEMWIN *data_ov123_020e46e4;
extern void *data_ov123_020e45fc;       /* messages */
extern const u8 data_ov123_020d8378[6]; /* window cell, by type */
extern const u8 data_ov123_020d8380[6]; /* number of buttons, by type */
extern u8 data_ov123_020d8388[6];       /* effect plane, by type */
extern const RECT data_ov123_020d8390;
extern const u8 data_ov123_020d83b0[][2]; /* button cells, by type */
extern const COORD data_ov123_020d83d0[]; /* text size, by type */

void func_ov123_020c4e28(int y);                        /* disp (window) */
void func_ov123_020c5290(void *task, void *work);       /* taskV */
void func_ov123_020c51ac(void *task, void *work);       /* taskMove */

#endif
