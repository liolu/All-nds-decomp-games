#include "m2c.h"

M2C_UNK func_02015038();           /* extern */
M2C_UNK func_02036404();                 /* extern */
M2C_UNK func_0203646c();             /* extern */
M2C_UNK func_020365f8();  /* extern */
M2C_UNK func_02036c74();            /* extern */
s32 func_02036d48();                         /* extern */
s32 func_02036fdc();                  /* extern */
s32 func_02037010();                  /* extern */
extern M2C_UNK data_ov002_021d6d14;
extern M2C_UNK data_ov002_021d6d28;
extern M2C_UNK data_ov002_021d6d3c;
extern M2C_UNK data_ov002_021d6d50;

void func_ov002_0217d0ac(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_02036c74(2, 0);
    temp_r4 = func_02036fdc(M2C_FIELD(arg0, s32 *, 0x3C), &data_ov002_021d6d14);
    func_020365f8(temp_r4, 2, func_02036d48(2), 0);
    func_02036404(arg0 + 0x40, func_02036fdc(M2C_FIELD(arg0, s32 *, 0x3C), &data_ov002_021d6d28));
    M2C_FIELD(arg0, s32 *, 0x6C) = func_02036d48(2);
    func_0203646c(arg0 + 0x40, 0);
    temp_r4_2 = func_02036fdc(M2C_FIELD(arg0, s32 *, 0x3C), &data_ov002_021d6d3c);
    func_02015038(temp_r4_2, 0, func_02037010(M2C_FIELD(arg0, s32 *, 0x3C), &data_ov002_021d6d50));
}
