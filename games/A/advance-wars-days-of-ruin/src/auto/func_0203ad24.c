#include "m2c.h"

M2C_UNK func_0204ddd4(); /* extern */
extern M2C_UNK data_0213d38c;
extern M2C_UNK func_0203b9a8;

void func_0203ad24(M2C_UNK arg0, s32 *arg1) {
    if (M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0x18) == 0) {
        return;
    }
    func_0204ddd4(arg0, *arg1, 0, 0, &func_0203b9a8, 0);
}
