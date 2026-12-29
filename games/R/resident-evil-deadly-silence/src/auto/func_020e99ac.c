/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1a5];
    s8 unk_1a5;
    u8 unk_1a6[0x2];
    s32 unk_1a8;
    s32 unk_1ac;
} Obj;

M2C_UNK func_020e92ac(s32, void *, void *, void *, void *); /* extern */
M2C_UNK func_020e956c(s32, void *, void *);         /* extern */
M2C_UNK func_020e967c(void *, void *);              /* extern */
s32 func_020e9758(s32, void *);                     /* extern */
s32 func_020ec834();                                /* extern */
s32 func_020ec9d0(s32, M2C_UNK);                    /* extern */

s32 func_020e99ac(Obj *arg0) {
    s32 temp_r0;

    if (arg0->unk_1ac == 0) {
        return -1;
    }
    temp_r0 = func_020ec834();
    if (temp_r0 == -1) {
        return -1;
    }
    if (temp_r0 != 1) {
        return 1;
    }
    if (func_020ec9d0(arg0->unk_1ac, 0x14) == 0) {
        return -1;
    }
    if (func_020e9758(arg0->unk_1ac, (u8 *) arg0 + 0x1B4) < 0) {
        return -1;
    }
    func_020e967c((u8 *) arg0 + 0x1B4, (u8 *) arg0 + 0x1E4);
    func_020e956c(arg0->unk_1ac, (u8 *) arg0 + 0x1E4, (u8 *) arg0 + 0x220);
    func_020e92ac(arg0->unk_1ac, (u8 *) arg0 + 0x1E4, (u8 *) arg0 + 0x220, (u8 *) arg0 + 0x320, (u8 *) arg0 + 0x420);
    arg0->unk_1a5 = 1;
    arg0->unk_1a8 = 0;
    return 0;
}
