/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[4];
    s32 state;
    u8 pad1[4];
    s32 c;
    u8 pad2[0x1c - 0x10];
    u8 *p1c;
    u8 pad3[0x3c - 0x20];
    u8 b3c[0x0c];
    u8 b48[0x100];
} G;

typedef struct {
    s32 w0;
    s32 v4;
    u8 pad[0x8e - 8];
    s8 c8e;
} E;

extern G *data_ov123_020dcdac;
extern s32 data_ov123_020dcda8;
extern void (*data_ov123_020dcdb0)(void *, void *, s32);
void func_ov123_02090620(u8 *, s32, u8 *);
void func_ov123_02077b54(s32, s32, u8 *);
s32 func_ov123_020979c8(void);
void func_ov123_02077bc0(s32, s32, s32, s32, void *, void *);
void func_ov123_02077d78(s32);
void func_ov123_02097618(void *, s32);
void func_ov123_02097898(void);
s32 func_02027608(void *, u8 *);
void func_ov123_020902c8(u8 *, void *, s32);
void func_ov123_02097240(s32, E *);

void func_ov123_02097240(s32 a, E *e) {
    u8 b1[21];
    u8 b2[21];
    u8 b3[26];

    if (e->w0 != 0) {
        return;
    }
    if (data_ov123_020dcdac->state == 3) {
        if (e->c8e == 0) {
            func_ov123_02090620(data_ov123_020dcdac->p1c + 4, data_ov123_020dcdac->c, b1);
            func_ov123_02077b54(a, 0x705, b1);
            if (func_ov123_020979c8() != 0) {
                return;
            }
            data_ov123_020dcdac->state = 4;
            func_ov123_02077bc0(a, e->v4, 0, 0, func_ov123_02097240, 0);
            if (func_ov123_020979c8() != 0) {
                return;
            }
        } else {
            func_ov123_02077d78(a);
            func_ov123_02097618(func_ov123_02097898, 0);
            data_ov123_020dcdac->state = 1;
        }
    } else if (data_ov123_020dcdac->state == 4) {
        func_ov123_02090620(data_ov123_020dcdac->p1c + 4, data_ov123_020dcdac->c, b2);
        if (func_02027608(&e->c8e, b2) == 0) {
            func_ov123_02090620(data_ov123_020dcdac->b3c, data_ov123_020dcdac->c, b3);
            func_ov123_020902c8(data_ov123_020dcdac->p1c, data_ov123_020dcdac->b3c, e->v4);
            func_ov123_02077d78(a);
            data_ov123_020dcdb0(data_ov123_020dcdac->b48, data_ov123_020dcdac->b48 + 0x100, data_ov123_020dcda8);
        } else {
            func_ov123_02077bc0(a, e->v4, 0, 0, func_ov123_02097240, 0);
            if (func_ov123_020979c8() != 0) {
                return;
            }
        }
    }
}
