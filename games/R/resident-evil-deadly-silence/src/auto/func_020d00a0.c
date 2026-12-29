/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
    u8 unk_04[0x5];
    u8 unk_09;
} Obj;

M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */
M2C_UNK func_020cffb0(void *, M2C_UNK);             /* extern */
M2C_UNK func_020d02ec(void *, M2C_UNK);             /* extern */

void func_020d00a0(Obj *arg0) {
    u8 temp_r1;

    temp_r1 = arg0->unk_03;
    switch (temp_r1) {                              /* irregular */
        case 0:
            arg0->unk_03 = 1U;
            func_020cffb0(arg0, 4);
            func_020b82fc(0xBE);
            return;
        case 1:
            if (arg0->unk_09 == 1) {
                func_020d02ec(arg0, 0);
            }
            return;
    }
}
