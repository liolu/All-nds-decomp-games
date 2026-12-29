/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92[0x10];
    u8 unk_a2;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x13];
    u8 unk_17;
} Obj;

s32 func_02090fc4(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_0207ae38(Obj *arg0) {
    s32 temp_r0;
    u8 temp_r2;
    Unk1 *temp_r3;

    temp_r0 = func_02090fc4(0, 0x1000, 0);
    temp_r3 = (Unk1 *) (arg0->unk_00);
    temp_r2 = temp_r3->unk_91;
    switch (temp_r2) {                              /* irregular */
        case 0:
            if ((u32) temp_r3->unk_a2 >= 0xCU) {
                temp_r3->unk_91 = (u8) (temp_r2 + 1);
                case 1:
                    arg0->unk_17 = (u8) (arg0->unk_17 - 0xA);
                    if ((u32) arg0->unk_17 > 0x1FU) {
                        arg0->unk_17 = 0U;
                    }
                    if (temp_r0 != 0) {
                        M2C_FIELD(arg0->unk_00, s8 *, 0xB)  = 0;
                        M2C_FIELD(arg0->unk_00, s8 *, 0x90) = 2;
                    }
            }
            return;
    }
}
