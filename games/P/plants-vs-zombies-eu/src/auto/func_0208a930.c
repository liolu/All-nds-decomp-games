/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020506b0();               /* extern */
M2C_UNK func_0206eef8();                    /* extern */
void *func_0206ef18();                      /* extern */
M2C_UNK func_02087508();                 /* extern */
M2C_UNK func_0208755c();                      /* extern */
M2C_UNK func_02088bb8();                      /* extern */
extern M2C_UNK data_020e8da4;

void func_0208a930(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0x10) {
        func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108));
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x24) - 0x1B) <= 5U) {
        temp_r0 = func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x134));
        if (temp_r0 != NULL) {
            if ((M2C_FIELD(arg0, s32 *, 0x24) == 0x1B) && (func_020506b0(temp_r0, &data_020e8da4) != 0)) {
                M2C_FIELD(temp_r0, s32 *, 0xC) = 0x420C0000;
            } else if ((M2C_FIELD(arg0, s32 *, 0x24) == 0x1E) && (func_020506b0(temp_r0, &data_020e8da4) != 0)) {
                M2C_FIELD(temp_r0, s32 *, 0xC) = 0x42180000;
            } else {
                M2C_FIELD(temp_r0, s32 *, 0xC) = 0x41700000;
            }
        }
    }
    if (func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108)) != NULL) {
        func_02087508(arg0, M2C_FIELD(arg0, s32 *, 0x15C));
    }
    func_0208755c(arg0);
    func_02088bb8(arg0);
}
