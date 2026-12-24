/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020bd540();              /* extern */
M2C_UNK func_020bd54c();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020c11b4();               /* extern */
M2C_UNK func_020c11d8();                    /* extern */
M2C_UNK func_020c1238();          /* extern */
M2C_UNK func_020c1264();                    /* extern */
M2C_UNK func_020c127c();                    /* extern */
M2C_UNK func_020c129c();                    /* extern */
M2C_UNK func_020c12b4();                    /* extern */
M2C_UNK func_020c12cc();                         /* extern */
M2C_UNK func_020c19a0();              /* extern */
M2C_UNK func_020c1bf4();              /* extern */
M2C_UNK func_020c1c04();                   /* extern */
s32 *func_ov024_02223330();              /* extern */
extern M2C_UNK data_021ebfe0;
extern M2C_UNK data_021ebfe9;

void func_ov024_02223234(void *arg0, s32 arg1) {
    s32 *temp_r4;

    if (arg1 != 0) {
        func_020c1bf4(&data_021ebfe0, M2C_FIELD(arg0, s32 *, 0x14));
        temp_r4 = func_ov024_02223330(arg0 + 0xC, 0);
        func_020c1238(M2C_FIELD(arg0, s32 *, 0x14), *temp_r4, *func_ov024_02223330(arg0 + 0xC, 1),
                      M2C_FIELD(arg0, s32 *, 0x28));
        func_020c1264(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x1C));
        func_020c129c(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x20));
        func_020c127c(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
        func_020c11b4(M2C_FIELD(arg0, s32 *, 0x14), 0xD, 0);
        func_020c11b4(M2C_FIELD(arg0, s32 *, 0x14), 0xE, 0);
        func_020c12b4(M2C_FIELD(arg0, s32 *, 0x14), 0);
        func_020bd540(&data_021ebfe9, 0);
        func_020c19a0(&data_021ebfe9, 0);
        func_020bd54c(&data_021ebfe9, 0);
        if (M2C_FIELD(arg0, s32 *, 8) == 0x11) {
            func_020bde44(&data_021ebfe9, 0xC8, 0);
            func_020bde74(&data_021ebfe9, 0x14, 0);
            return;
        }
        func_020bde44(&data_021ebfe9, 0x32, 0);
        func_020bde74(&data_021ebfe9, 0xC8, 0);
        return;
    }
    func_020c1c04(&data_021ebfe0);
    func_020c11d8(M2C_FIELD(arg0, s32 *, 0x14), 0);
    func_020c12cc(M2C_FIELD(arg0, s32 *, 0x14));
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bd540(&data_021ebfe9, 1);
    func_020c19a0(&data_021ebfe9, 1);
    func_020bd54c(&data_021ebfe9, 1);
}
