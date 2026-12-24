/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c37ac();
s32 func_020c3d90(void *arg0) {
    s32 new_var;
    s32 temp_r2;
    void *temp_r4;
    s32 new_var3;
    s8 *new_var2;
    void *temp_r0;
    s32 temp_r5;
    new_var2 = (s8 *) arg0;
    if ((*((u8 *) (new_var2 + 0x10))) == 0) {
        return *((s32 *) (((s8 *) (*((void **) (new_var2 + 0x18)))) + 8));
    }
    temp_r4  = *((void **) (((s8 *) arg0) + 0x18));
    temp_r0  = (void *) func_020c37ac(arg0);
    new_var3 = *((s32 *) (((s8 *) temp_r4) + 8));
    temp_r5  = *((u8 *) (((s8 *) arg0) + 0x10));
    new_var  = new_var3;
    temp_r2  = *((s16 *) (((s8 *) arg0) + 0x14));
    return (((*((s16 *) (((s8 *) arg0) + 0x12))) *
             (((*((s16 *) (((s8 *) temp_r0) + 8))) * 2) + (((*((s16 *) (new_var2 + 0x12))) * temp_r5) << 5))) +
            (new_var + (*((s32 *) (((s8 *) temp_r0) + 0xC))))) +
           ((*((s16 *) (new_var2 + 0x14))) * (((*((s16 *) (((s8 *) temp_r0) + 0xA))) * 2) + ((temp_r2 * temp_r5) << 5)));
}
