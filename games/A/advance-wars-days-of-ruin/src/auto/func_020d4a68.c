#include "m2c.h"

M2C_UNK func_020a2b84();                         /* extern */
M2C_UNK func_020b1ae0();                            /* extern */
M2C_UNK func_020b4c08();                         /* extern */
M2C_UNK func_020ceb48();                            /* extern */
M2C_UNK func_020d1c38();                            /* extern */
M2C_UNK func_020d4b30();                            /* extern */
M2C_UNK func_020d93a8();                            /* extern */
extern void *data_027e0058;

void func_020d4a68(void *arg0) {
    M2C_UNK (*temp_r0)();

    func_020ceb48();
    func_020b4c08(M2C_FIELD(arg0, s16 *, 0x34));
    func_020d1c38();
    func_020b1ae0();
    temp_r0 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x50);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_020d4b30();
    func_020a2b84(M2C_FIELD(M2C_FIELD(data_027e0058, void **, 0), u16 *, 0x52A4));
    func_020d93a8();
}
