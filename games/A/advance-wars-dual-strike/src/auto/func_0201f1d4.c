/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003aec();           /* extern */
M2C_UNK func_0201e050();                     /* extern */
M2C_UNK func_0201f380();                            /* extern */
M2C_UNK func_020c6efc();        /* extern */
extern M2C_UNK data_022cd098;
extern M2C_UNK data_022cd0a0;
extern void *data_027e0280;

void func_0201f1d4(M2C_UNK arg0) {
    func_020c6efc(&data_022cd0a0, &data_022cd098);
    func_0201e050(arg0);
    func_0201f380();
    func_02003aec(M2C_FIELD(data_027e0280, s32 *, 0xEC), M2C_FIELD(data_027e0280, s32 *, 0xE8), 0x800);
}
