/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 w0;
    u16 h4;
} Obj;

typedef struct {
    u16 a;
    u16 b;
} Pair;

typedef struct {
    void *grid[3][4];
    Obj *o30[0x2f];
    Obj *oEC[4];
    void *sFC[2];
    void *s104[4];
    void *s114;
    void *s118;
    u8 b11c;
    u8 b11d;
    u8 pad11e[3];
    u8 b121;
    u8 pad122[1];
    u8 b123;
    u8 b124;
} W;

typedef struct {
    u16 x, y;
    Pair wh;
} Rect;
extern W *sKeyboard;
extern Pair sKeyboardTextBoxSize;
extern u8 sKeyboardBlockIds[];
extern u8 sKeyboardOamIds[];
extern Pair sKeyboardTextBoxPos;
extern u16 *sKeyboardFirstChars[];
extern void WifiSetupKeyboard_SlideInRow0Task(void);

W *WifiSetupHeap_Alloc(s32, s32);
Obj *WifiSetupOamTemplate_AllocOam(s32, s32);
void *WifiSetupOamTemplate_AllocBlock(s32, s32, s32);
void WifiSetupOam_SetVisibility(void *, s32, s32, s32);
void WifiSetupOamBlock_SetPriority(void *, s32, s32);
void *DWCi_FNTlFormEx(s32, s32, s32, s32, void **, s32);
void DWCi_FNTlDraw(void *, s32, s32, s32, s32, s32, s32, u16 *);
void *WifiSetupOamBlock_Alloc(s32, void *, s32);
void *WifiSetupTask_Create(s32, void *, s32, s32);
void WifiSetupKeyboard_SetRowY(s32, s32, s32);

void WifiSetupKeyboard_Create(void) {
    s32 m;
    s32 i;
    s32 k;
    s32 l;
    s32 height;
    s32 width;
    s32 z2c;
    s32 z24;
    s32 z28;
    s32 z20;
    s32 one;
    s32 column;
    s32 unused;
    u16 **tables;
    Rect rect = {0};
    void *pixels;
    u16 tmp[2];

    rect.wh         = sKeyboardTextBoxSize;
    sKeyboard       = WifiSetupHeap_Alloc(0x128, 4);
    sKeyboard->b11c = 0xff;
    sKeyboard->b121 = 0;
    sKeyboard->b123 = 1;
    sKeyboard->b124 = 1;
    i               = 0;
    do {
        sKeyboard->o30[i]     = WifiSetupOamTemplate_AllocOam(0, 0x34);
        sKeyboard->o30[i]->w0 = (sKeyboard->o30[i]->w0 & 0xC1FFFCFF) | 0x200;
        sKeyboard->o30[i]->h4 = (sKeyboard->o30[i]->h4 & ~0xC00) | 0xC00;
        i++;
    } while (i < 0x2f);
    i = 0;
    do {
        sKeyboard->oEC[i]     = WifiSetupOamTemplate_AllocOam(0, sKeyboardOamIds[i]);
        sKeyboard->oEC[i]->w0 = (sKeyboard->oEC[i]->w0 & 0xC1FFFCFF) | 0x200;
        sKeyboard->oEC[i]->h4 = (sKeyboard->oEC[i]->h4 & ~0xC00) | 0xC00;
        i++;
    } while (i < 4);
    i = 0;
    do {
        sKeyboard->sFC[i] = WifiSetupOamTemplate_AllocBlock(0, sKeyboardBlockIds[i], 1);
        WifiSetupOam_SetVisibility(sKeyboard->sFC[i], -1, 0x200, 0);
        WifiSetupOamBlock_SetPriority(sKeyboard->sFC[i], -1, 3);
        i++;
    } while (i < 2);
    i      = 0;
    tables = sKeyboardFirstChars;
    height = sKeyboardTextBoxPos.b;
    tmp[1] = 0;
    z2c    = 0;
    width  = sKeyboardTextBoxPos.a;
    z24    = 0;
    z28    = 0;
    z20    = 0;
    one    = 1;
    do {
        k      = z20;
        column = k;
        do {
            s32 j;
            sKeyboard->grid[i][k] = DWCi_FNTlFormEx(z24, width, height, z24, &pixels, z24);
            rect.x                = z28;
            m                     = column;
            j                     = z28;
            do {
                tmp[0] = tables[i][m];
                DWCi_FNTlDraw(sKeyboard->grid[i][k], rect.x, rect.y, rect.wh.a, rect.wh.b, 2, 0x480, tmp);
                j++;
                m++;
                rect.x += 0x12;
            } while (j < 12);
            if (i == 0) {
                sKeyboard->s104[k] = WifiSetupOamBlock_Alloc(z2c, pixels, one);
            }
            column += 12;
            k++;
        } while (k < 4);
        i++;
    } while (i < 3);
    sKeyboard->s114 = WifiSetupOamTemplate_AllocBlock(0, 0x40, 1);
    WifiSetupOam_SetVisibility(sKeyboard->s114, -1, 0x200, 0);
    WifiSetupOamBlock_SetPriority(sKeyboard->s114, -1, 2);
    sKeyboard->s118 = WifiSetupTask_Create(0, WifiSetupKeyboard_SlideInRow0Task, 0, 0x78);
    WifiSetupKeyboard_SetRowY(sKeyboard->b11d, 0, 0xc0);
}
