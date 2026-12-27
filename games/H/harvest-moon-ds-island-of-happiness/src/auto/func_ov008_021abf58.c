#include "m2c.h"

s32 func_ov008_021ac190();                       /* extern */
s32 func_ov008_021ac4c4();                 /* extern */
extern void *data_ov008_021f5944;
extern M2C_UNK data_ov008_021f597c;
extern M2C_UNK data_ov008_021fcee0;

s32 func_ov008_021abf58(void) {
    s32 temp_r0;

    temp_r0 = func_ov008_021ac190(M2C_FIELD(data_ov008_021f5944, s32 *, 0x20));
    if (temp_r0 >= 0) {
        M2C_FIELD(&data_ov008_021fcee0, s32 *, 0xC) = func_ov008_021ac4c4(&data_ov008_021f597c);
    }
    return temp_r0;
}
