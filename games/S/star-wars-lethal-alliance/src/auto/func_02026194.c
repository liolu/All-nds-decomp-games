#include "m2c.h"

M2C_UNK func_02022b64();             /* extern */
M2C_UNK func_02023384();                      /* extern */
void *func_02046050();                              /* extern */
extern void *data_020e5b18;

void func_02026194(void *arg0) {
    void *temp_r0;
    void *temp_r5;
    void *var_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x178);
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 4) != 0) {
        return;
    }
    var_r0  = data_020e5b18;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x17C), void **, 0x38);
    if (var_r0 == NULL) {
        var_r0 = func_02046050();
    }
    if (M2C_FIELD(var_r0, u8 *, 0x12) == 0) {
        if ((M2C_FIELD(arg0, u8 *, 0x189) != 0) && (temp_r5 != NULL)) {
            M2C_FIELD(temp_r5, s8 *, 0xE9) = 1;
            func_02023384(temp_r5);
            M2C_FIELD(arg0, u8 *, 0x189) = 0U;
            return;
        }
        goto block_12;
    }
block_12:
    if (temp_r5 == NULL) {
        return;
    }
    func_02022b64(temp_r5, 1);
}
