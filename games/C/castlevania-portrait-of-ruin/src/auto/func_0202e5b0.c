/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202edd0();                 /* extern */
M2C_UNK func_0202f138();                          /* extern */
extern void *data_020ca580;

void func_0202e5b0(void) {
    if (M2C_FIELD(data_020ca580, u8 *, 0x1B514) == 0) {
        func_0202f138(M2C_FIELD(data_020ca580, u8 *, 0x1B515));
        return;
    }
    func_0202edd0(M2C_FIELD(data_020ca580, u8 *, 0x1B515), 1);
}
