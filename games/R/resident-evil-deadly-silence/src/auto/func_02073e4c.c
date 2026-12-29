/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211db5c;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x7ac];
    u8 *unk_7ac;
} Obj;

extern u8 data_0214bcc0;

u8 func_02073e4c(s32 arg0, s32 arg1) {
    u32 r2;
    u16 *tbl;
    u32 r4;
    u8 *e;

    r2  = 0;
    tbl = *(u16 **) (((Obj *) &data_0214bcc0)->unk_7ac + 0x54);
    r4  = tbl[0] & 0xff;
    e   = (u8 *) tbl + 2;
    goto cond;
body:
    if ((u32) (arg0 - ((Unk1 *) e)->unk_00) < ((Unk1 *) e)->unk_04) {
        if ((u32) (arg1 - ((Unk1 *) e)->unk_02) < ((Unk1 *) e)->unk_06) {
            return ((u32 *) &data_0211db5c)[((Unk1 *) e)->unk_08 & 0xff] & 0xff;
        }
    }
    r2 = r2 + 1;
    e  = e + 10;
    r2 = r2 & 0xff;
cond:
    if (r2 < r4) {
        goto body;
    }
    return 0;
}
