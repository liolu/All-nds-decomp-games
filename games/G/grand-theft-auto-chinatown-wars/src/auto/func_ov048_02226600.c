/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_ov048_0222668c();     /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov048_02227908;
extern M2C_UNK data_ov048_02227b20;

void func_ov048_02226600(void *arg0) {
    s32 sp8[2];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x114);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020b7848(sp8, arg0 + 0x314);
            func_ov048_0222668c(arg0 + 0x29C, sp8);
            func_02016c74(sp8);
            func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov048_02227908));
            return;
        case 1:
            func_020a854c(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov048_02227b20));
            return;
    }
}
