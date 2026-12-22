/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_01ff98f8(); /* extern */
u16 func_02008c88();                                /* extern */
M2C_UNK func_0200b188();          /* extern */
s32 func_0200b3e8();                         /* extern */
M2C_UNK func_0200b4cc();                     /* extern */
M2C_UNK func_0202dde4(); /* extern */
extern u16 data_02092ed8;
extern u16 data_02092edc;
extern s32 data_02132df4;
extern M2C_UNK data_02133188;

void func_02009880(M2C_UNK arg0, M2C_UNK arg1) {
    func_01ff98f8(arg1, 4, 0x48, 0xC8, 7);
    func_0200b188(&data_02133188, arg0);
    func_0202dde4(4, 0x4A, data_02092edc, arg1, 0);
    func_0202dde4(4, 0x56, data_02092ed8, arg1, 0);
    func_0200b4cc(arg0);
    func_0202dde4(0x40, 0x56, func_02008c88(), arg1, 0);
    data_02132df4 = func_0200b3e8(arg0);
}
