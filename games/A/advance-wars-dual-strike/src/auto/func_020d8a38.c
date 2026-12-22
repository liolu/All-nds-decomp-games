/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003158();  /* extern */
M2C_UNK func_0200bb9c();           /* extern */
M2C_UNK func_0200bbd0();                    /* extern */
M2C_UNK func_0200beb4();                    /* extern */
s32 func_020e6448();                         /* extern */
s32 func_020e6460();                         /* extern */
s32 func_020e6478();                         /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_02184a78;
extern s32 data_022d5238;
extern void *data_022d621c;
extern s32 data_027e027c;
extern void *data_027e0280;
extern s32 data_027e0288;

void func_020d8a38(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    data_022d5238 = 0;
    func_02115ea0(&data_02184a78);
    if (data_027e027c == data_027e0288) {
        func_0200bbd0(func_020e6478(arg0), M2C_FIELD(data_022d621c, s32 *, 0x68));
        func_0200bb9c(func_020e6448(arg1), M2C_FIELD(data_022d621c, s32 *, 0x6C), 0x20);
        return;
    }
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + (arg2 << 5), func_020e6460(arg0));
    func_02003158(func_020e6448(arg1), 0, (u16) ((arg3 + 0x10) << 5), 0x20);
}
