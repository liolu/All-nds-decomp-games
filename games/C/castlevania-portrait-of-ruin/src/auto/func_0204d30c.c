/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205c714();            /* extern */
extern void *data_020ca580;
extern s32 data_0213d658;
extern s32 data_0213d65c;

void func_0204d30c(void) {
    if (data_0213d65c == -1) {
        return;
    }
    if (M2C_FIELD(data_020ca580, u8 *, 0x1BCE1) == 4) {
        return;
    }
    func_0205c714(0x08F00000, 0x78);
    data_0213d658 = 1;
}
