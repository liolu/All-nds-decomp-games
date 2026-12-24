/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov056_0222b320;
extern M2C_UNK data_ov056_0222b454;
extern M2C_UNK data_ov056_0222bb08;

void func_ov056_02227d18(void *arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x64) != 0) {
        func_020af454(arg0);
        func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov056_0222b454 + (0xC * M2C_FIELD(arg0, s32 *, 0x48))));
        func_020abd84(arg0 + 0x64, sp0, 1);
        func_020abdb8(arg0 + 0x64, *((M2C_UNK *) ((s8 *) &data_ov056_0222b320 + (M2C_FIELD(arg0, s32 *, 0x48) * 4))));
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x48);
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bb08));
    }
}
