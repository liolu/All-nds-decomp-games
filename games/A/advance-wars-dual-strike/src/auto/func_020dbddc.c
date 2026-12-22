/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003158(); /* extern */
M2C_UNK func_0200bb9c();     /* extern */
M2C_UNK func_0200bbd0();              /* extern */
M2C_UNK func_0200beb4();              /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_02185c0c;
extern M2C_UNK data_02185c2c;
extern M2C_UNK data_02185c30;
extern M2C_UNK data_02185c34;
extern void *data_022d621c;
extern s32 data_027e027c;
extern void *data_027e0280;
extern s32 data_027e0288;

void func_020dbddc(void) {
    if (data_027e027c == data_027e0288) {
        func_02115ea0(&data_02185c0c);
        func_0200bbd0(&data_02185c2c, M2C_FIELD(data_022d621c, s32 *, 0x68));
        func_0200bb9c(&data_02185c30, M2C_FIELD(data_022d621c, s32 *, 0x6C), 0x20);
        return;
    }
    func_02115ea0(&data_02185c0c);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + 0x3300, &data_02185c34);
    func_02003158(&data_02185c30, 0, 0x2A0, 0x20);
}
