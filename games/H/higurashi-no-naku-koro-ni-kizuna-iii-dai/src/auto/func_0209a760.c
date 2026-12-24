#include "m2c.h"

M2C_UNK func_0202f280();                            /* extern */
M2C_UNK func_0202fcf4();                            /* extern */
M2C_UNK func_02032510();                            /* extern */
M2C_UNK func_02080e8c();                            /* extern */
M2C_UNK func_02083554();                            /* extern */
M2C_UNK func_020887dc();                            /* extern */
M2C_UNK func_0208f760();                            /* extern */
M2C_UNK func_020927e0();                            /* extern */
M2C_UNK func_020c1140();                            /* extern */
extern M2C_UNK data_0210f388;
extern u16 data_02111958;
extern M2C_UNK data_02111b58;
extern M2C_UNK (*data_02243ad0)();
extern M2C_UNK (*data_02245334)();
extern M2C_UNK (*data_022456d8)();

M2C_UNK *func_0209a760(void) {
    u32 var_r0;

    M2C_FIELD(&data_02111b58, s16 *, 0x7C) = 0;
    func_02080e8c();
    func_0202f280();
    func_02083554();
    func_0202fcf4();
    func_020927e0();
    func_02032510();
    func_0208f760();
    func_020887dc();
    data_02245334();
    data_02243ad0();
    data_022456d8();
    func_020c1140();
    var_r0 = (u32) (data_02111958 << 0x17) >> 0x1F;
    if (var_r0 == 0) {
        var_r0                                   = (u32) &data_0210f388;
        M2C_FIELD((u32) &data_0210f388, s8 *, 5) = 0x10;
    }
    return (M2C_UNK *) var_r0;
}
