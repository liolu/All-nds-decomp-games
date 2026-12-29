/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Obj;

void func_020f4524(M2C_UNK, M2C_UNK);
void func_020f459c(M2C_UNK, M2C_UNK);

void func_020f4488(s32 arg0, Obj *arg1) {
    u8 temp_r0;

    temp_r0 = *arg1->unk_08;
    switch (temp_r0) {                              /* irregular */
        case 0x4D:
            func_020f4524(arg0 + 0x3C, (s32) arg1);
            func_020f459c(arg0 + 8, (s32) arg1);
            return;
        case 0x4A:
            func_020f4524(arg0 + 0x44, (s32) arg1);
            func_020f459c(arg0 + 0x10, (s32) arg1);
            return;
        case 0x56:
            func_020f4524(arg0 + 0x4C, (s32) arg1);
            func_020f459c(arg0 + 0x18, (s32) arg1);
            return;
    }
}
