/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201aff0(); /* extern */
M2C_UNK func_0201d1a4();                      /* extern */
M2C_UNK func_02026600();                         /* extern */
M2C_UNK func_020271a0();                      /* extern */
M2C_UNK func_02029c9c();                      /* extern */
M2C_UNK func_02029ddc();                      /* extern */
M2C_UNK func_02029f08();                      /* extern */
M2C_UNK func_02036c00();                      /* extern */
M2C_UNK func_02038dac();                      /* extern */
M2C_UNK func_0204c814();                      /* extern */
M2C_UNK func_0204c8c8();                      /* extern */
M2C_UNK func_0204c97c();                      /* extern */
extern M2C_UNK data_0207c874;
extern M2C_UNK data_0207c894;
extern M2C_UNK data_0207d9c0;
extern M2C_UNK data_0207e048;
extern M2C_UNK data_0207f6bc;
extern M2C_UNK data_0207f6cc;
extern M2C_UNK data_0207f6dc;
extern M2C_UNK func_0201e7ac;
extern M2C_UNK func_0201fee4;
extern M2C_UNK func_02045390;
extern M2C_UNK func_02045394;
extern M2C_UNK func_02045e08;

void *func_0204cc94(void *arg0) {
    func_02026600(arg0 + 0xCC8);
    func_02026600(arg0 + 0xC5C);
    func_02026600(arg0 + 0xBF0);
    func_0201aff0(arg0 + 0x698, 0x20, 0xC, &func_0201e7ac);
    func_02026600(arg0 + 0x588);
    func_0201aff0(arg0 + 0x530, 3, 0x10, &func_0201fee4);
    func_0201aff0(arg0 + 0x4CC, 3, 0x20, &func_02045e08);
    M2C_FIELD(arg0, M2C_UNK **, 0x450) = &data_0207f6dc;
    func_0204c814(arg0 + 0x450);
    M2C_FIELD(arg0, M2C_UNK **, 0x440) = &data_0207d9c0;
    func_02036c00(arg0 + 0x440);
    M2C_FIELD(arg0, M2C_UNK **, 0x430) = &data_0207d9c0;
    func_02036c00(arg0 + 0x430);
    M2C_FIELD(arg0, M2C_UNK **, 0x420) = &data_0207f6dc;
    func_0204c814(arg0 + 0x420);
    M2C_FIELD(arg0, M2C_UNK **, 0x410) = &data_0207f6bc;
    func_0204c8c8(arg0 + 0x410);
    M2C_FIELD(arg0, M2C_UNK **, 0x400) = &data_0207f6bc;
    func_0204c8c8(arg0 + 0x400);
    M2C_FIELD(arg0, M2C_UNK **, 0x3F0) = &data_0207f6cc;
    func_0204c97c(arg0 + 0x3F0);
    func_0201d1a4(arg0 + 0x364);
    func_0201d1a4(arg0 + 0x2D8);
    M2C_FIELD(arg0, M2C_UNK **, 0x22C) = &data_0207c874;
    func_02029f08(arg0 + 0x22C);
    func_0201aff0(arg0 + 0x1A8, 3, 0x2C, &func_02045390);
    func_0201aff0(arg0 + 0x180, 2, 0x14, &func_02045394);
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0207e048;
    func_02038dac(arg0 + 0x138);
    M2C_FIELD(arg0, M2C_UNK **, 0x128) = &data_0207e048;
    func_02038dac(arg0 + 0x128);
    M2C_FIELD(arg0, M2C_UNK **, 0x118) = &data_0207c874;
    func_02029f08(arg0 + 0x118);
    M2C_FIELD(arg0, M2C_UNK **, 0x108) = &data_0207c874;
    func_02029f08(arg0 + 0x108);
    func_02029ddc(arg0 + 0x4C);
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_0207c894;
    func_02029c9c(arg0 + 0x3C);
    func_020271a0(arg0);
    return arg0;
}
