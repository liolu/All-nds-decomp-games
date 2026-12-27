/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0208e720();                          /* extern */
extern M2C_UNK data_ov001_0216cfca;

void *func_ov001_0208e8c4(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_0208e720();
    if (temp_r0 > 0) {
        return (M2C_UNK *) ((s8 *) &data_ov001_0216cfca + (temp_r0 * 2));
    }
    return NULL;
}
