/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d];
    u8 unk_1d;
    u8 unk_1e;
    u8 unk_1f;
} Unk1;

typedef struct {
    s8 unk_00;
    u8 unk_01[0x2];
    u8 unk_03;
    u8 unk_04[0x2];
    u16 unk_06;
} Obj;

M2C_UNK func_020cffb0(void *, M2C_UNK);             /* extern */
M2C_UNK func_020d02ec(void *, M2C_UNK);             /* extern */

void func_020d00fc(Obj *arg0) {
    u8 temp_r1;

    temp_r1 = arg0->unk_03;
    switch (temp_r1) {                              /* irregular */
        case 0:
            arg0->unk_03 = 1U;
            arg0->unk_06 = 0x32U;
            func_020cffb0(arg0, 3);
            return;
        case 1:
            if (((Unk1 *) &data_0213b890)->unk_1d != 1) {
                arg0->unk_06 = (u16) (arg0->unk_06 - 1);
                if (arg0->unk_06 == 0) {
                    arg0->unk_00                      = 0;
                    ((Unk1 *) &data_0213b890)->unk_1f = (u8) (((Unk1 *) &data_0213b890)->unk_1f - 1);
                    func_020d02ec(arg0, 4);
                }
            }
            return;
    }
}
