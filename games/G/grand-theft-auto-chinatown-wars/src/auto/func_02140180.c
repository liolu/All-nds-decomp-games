/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021fca00;
extern M2C_UNK data_021fca20;
void func_02140180(void) {
    void *new_var;
    if ((*((u8 *) (((s8 *) (&data_021fca20)) + 4))) == 2) {
        new_var = *((void **) (((s8 *) (&data_021fca00)) + 0x1C));
        if ((*((u8 *) (((s8 *) new_var) + 0x4B2))) == 0) {
            *((s8 *) (((s8 *) (&data_021fca20)) + 8))       = 9;
            *((void **) (((s8 *) (&data_021fca00)) + 0x20)) = (void *) new_var;
        } else {
            *((s8 *) (((s8 *) (&data_021fca20)) + 8))       = 4;
            *((void **) (((s8 *) (&data_021fca00)) + 0x20)) = (void *) (new_var + 0x220);
        }
        *((u8 *) (((s8 *) (&data_021fca20)) + 4)) = 3U;
    }
}
