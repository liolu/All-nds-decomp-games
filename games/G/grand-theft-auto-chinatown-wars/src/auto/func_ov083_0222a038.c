/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222d6a8;
extern M2C_UNK data_ov083_0222d6b0;

void func_ov083_0222a038(void *arg0) {
    s32 sp10[2];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1AE8);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 1, 1, 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222d6b0));
            return;
        case 2:
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222d6a8));
            func_020b61e8(&data_021ebfe2, 0x5A, sp10);
            func_02002a58(sp10);
            return;
    }
}
