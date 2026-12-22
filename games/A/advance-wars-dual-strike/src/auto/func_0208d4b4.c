/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020260c4(); /* extern */
extern void *data_0217e4f0;
extern M2C_UNK data_0217ee50;
extern M2C_UNK data_0217ee78;

void func_0208d4b4(void) {
    if (M2C_FIELD(data_0217e4f0, u8 *, 0x18) != 0) {
        func_020260c4(0, 0, &data_0217ee50, 0xE);
    }
    func_020260c4(0, 0, &data_0217ee78, 0xF);
}
