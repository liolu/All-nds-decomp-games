#include "m2c.h"

M2C_UNK func_02015038();           /* extern */
M2C_UNK func_02036404();                 /* extern */
s32 func_020365f8();      /* extern */
M2C_UNK func_02036c74();                /* extern */
s32 func_02036d48();                         /* extern */
s32 func_02036fdc();                  /* extern */
s32 func_02037010();                  /* extern */
extern M2C_UNK data_020c5bfc;
extern M2C_UNK data_020c64b8;
extern M2C_UNK data_020c64d0;

void func_02096078(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x138);
    func_02036c74(2, temp_r5);
    temp_r4   = func_02036fdc(M2C_FIELD(arg0, s32 *, 0x50), &data_020c64b8);
    temp_r4_2 = func_020365f8(temp_r4, 2, func_02036d48(2), 0);
    func_02036404(arg0 + 0xF8, func_02036fdc(M2C_FIELD(arg0, s32 *, 0x50), &data_020c64d0));
    M2C_FIELD(arg0, s32 *, 0x124) = func_02036d48(2);
    M2C_FIELD(arg0, s8 *, 0x10B)  = 0;
    func_02036c74(2, temp_r5 + temp_r4_2);
    temp_r4_3 = func_02036fdc(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(&data_020c5bfc, M2C_UNK **, 0x168));
    func_02015038(temp_r4_3, 0x60, func_02037010(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(&data_020c5bfc, M2C_UNK **, 0x168)));
}
