/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02023d00();                     /* extern */
M2C_UNK func_02023d3c();                            /* extern */
extern M2C_UNK data_02177b40;
extern void *data_022cace4;

void func_0203927c(s16 arg0) {
    void *temp_r0;

    temp_r0                               = func_02023d00(&data_02177b40);
    M2C_FIELD(data_022cace4, s32 *, 0xA8) = 1;
    M2C_FIELD(temp_r0, s16 *, 0x3A)       = arg0;
    func_02023d3c();
}
