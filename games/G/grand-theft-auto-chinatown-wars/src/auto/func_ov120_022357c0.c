/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_02008ec4();   /* extern */
M2C_UNK func_02060cf4();              /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e26bc;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov120_022359a0;
extern M2C_UNK data_ov120_022359cc;
extern M2C_UNK data_ov120_022359ec;
extern M2C_UNK data_ov120_02235a0c;
extern M2C_UNK data_ov120_02235a30;

void func_ov120_022357c0(void) {
    if (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), u8 *, 0x2C0) != 0) {
        func_020076fc(&data_027e0118, 0, &data_ov120_022359a0);
    } else {
        func_020076fc(&data_027e0118, 0, &data_ov120_022359cc);
    }
    func_02060cf4(&data_021e26bc, 2);
    func_02008ec4(&data_02178a30, 1, &data_ov120_022359ec);
    func_020076fc(&data_027e0118, 1, &data_ov120_02235a0c);
    func_02008ec4(&data_02178a30, 0, &data_ov120_02235a30);
}
