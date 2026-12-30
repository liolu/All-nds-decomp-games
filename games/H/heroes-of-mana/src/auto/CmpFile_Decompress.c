#include "m2c.h"
#include "ov004_class_state.h"

s32 MI_UncompressLZ8(void *, s32);
s32 MSL_OperatorNewArray();

s32 CmpFile_Decompress(CmpFile *self, void *src) {
    if (src == NULL) {
        return 0;
    }
    self->size = ((u32) M2C_FIELD(src, u32 *, 4) >> 8);
    self->data = MSL_OperatorNewArray();
    MI_UncompressLZ8((u8 *) src + 4, self->data);
    return 1;
}
