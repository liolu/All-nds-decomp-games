#include "m2c.h"

M2C_UNK func_020c0d08();                            /* extern */
M2C_UNK func_021370b0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02137104(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02139098(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK (*data_022bc138)(M2C_UNK);
extern M2C_UNK data_022bc14c;
extern M2C_UNK data_022bc54c;

void func_0212e7d8(void) {
    func_02139098(&data_022bc14c, 0x400);
    func_021370b0(&data_022bc14c, 0, 0x400);
    func_02139098(&data_022bc54c, 0x400);
    func_02137104(&data_022bc54c, 0, 0x400);
    data_022bc138(0);
    func_020c0d08();
}
