#include "m2c.h"

M2C_UNK func_020c4064();    /* extern */
extern void *data_0227e34c;

void func_020ea814(void) {
    func_020c4064(data_0227e34c + 0x100, 0, 0x100);
    func_020c4064(data_0227e34c, 0, 0x100);
    M2C_FIELD(data_0227e34c, void **, 0xAB0) = (void *) data_0227e34c;
}
