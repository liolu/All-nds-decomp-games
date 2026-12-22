/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211b784();                       /* extern */
s32 func_0211d174();   /* extern */
M2C_UNK func_0211fecc();                /* extern */
extern u16 data_0218c184;
extern u16 data_0218c188;
extern u16 data_0218c18c;
extern u16 data_0218c190;
extern M2C_UNK func_021211f4;

void func_02121a4c(void) {
    func_0211fecc(0x80, func_0211b784(&func_021211f4));
    func_0211fecc(0x1D, func_0211d174(&func_021211f4, data_0218c190, data_0218c188, data_0218c184, (s32) data_0218c18c));
}
