/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x13];
    u8 unk_17;
} Obj;

u32 func_02082348(void *);                          /* extern */
M2C_UNK func_02090fc4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_0207b998(Obj *arg0) {
    u8 temp_r0;
    Unk1 *temp_r1;

    func_02090fc4(0, 0x1000, 0);
    temp_r0 = M2C_FIELD(arg0->unk_00, u8 *, 0x91);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_02082348(arg0) >= 0x18U) {
                temp_r1         = (Unk1 *) (arg0->unk_00);
                temp_r1->unk_91 = (u8) (temp_r1->unk_91 + 1);
                case 1:
                    arg0->unk_17 = (u8) (arg0->unk_17 - 3);
                    if ((u32) arg0->unk_17 > 0x1FU) {
                        arg0->unk_17 = 0U;
                    }
                    if (arg0->unk_17 == 0) {
                        M2C_FIELD(arg0->unk_00, s8 *, 0xB)  = 0;
                        M2C_FIELD(arg0->unk_00, s8 *, 0x90) = 2;
                    }
            }
            return;
    }
}
