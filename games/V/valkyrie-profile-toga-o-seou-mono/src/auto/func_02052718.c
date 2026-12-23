#include "m2c.h"

M2C_UNK func_0204e410(void *);                      /* extern */
M2C_UNK func_0204f954();                            /* extern */
M2C_UNK func_02052d88(void *);                      /* extern */
extern M2C_UNK data_0209fba4;

void *func_02052718(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209fba4;
    if (M2C_FIELD(arg0, void ***, 0x38) != NULL) {
        func_0204f954();
        (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 0x38)) + 0x28))((*(void **) ((u8 *) arg0 + 0x38)));
        M2C_FIELD(arg0, void ***, 0x38) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 8) & 1) {
        func_02052d88(arg0);
    }
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_0204e410(arg0);
    return arg0;
}
