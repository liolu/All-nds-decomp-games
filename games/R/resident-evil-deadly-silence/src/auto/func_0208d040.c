/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93[0x1f3];
    s8 unk_286;
    u8 unk_287[0x1e];
    u8 unk_2a5;
    u8 unk_2a6;
    u8 unk_2a7[0x215];
    s8 unk_4bc;
    u8 unk_4bd[0x7];
    u8 unk_4c4;
} Obj;

M2C_UNK func_0208b3b0(void *);                      /* extern */
M2C_UNK func_0208bed8(void *, M2C_UNK);             /* extern */
M2C_UNK func_02090250(u8, M2C_UNK);                 /* extern */
M2C_UNK func_02090288(u8, s32, s32);                /* extern */

void func_0208d040(Obj *arg0) {
    s32 temp_r3;
    u8 temp_r0;

    arg0->unk_4bc = 0;
    arg0->unk_286 = 0;
    func_02090250(arg0->unk_2a6, 4);
    temp_r3 = arg0->unk_4c4 * 0x28;
    func_02090288(arg0->unk_2a6, *((M2C_UNK *) ((s8 *) &data_0211f8ec + temp_r3)),
                  *((M2C_UNK *) ((s8 *) &data_0211f8f0 + temp_r3)));
    temp_r0 = arg0->unk_92;
    switch (temp_r0) {                              /* irregular */
        case 1:
            if (arg0->unk_2a5 != 0) {
                func_0208b3b0(arg0);
            }
        /* fallthrough */
        case 0:
            func_0208bed8(arg0, 0);
            return;
        case 2:
            if (arg0->unk_2a5 != 0) {
                func_0208b3b0(arg0);
            }
            return;
    }
}
