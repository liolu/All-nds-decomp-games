/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02215b08();
void func_ov001_02215cc8();
void func_ov001_02210450();
void func_ov001_02210618();
void func_ov001_022112d4();
extern M2C_UNK data_ov001_022196bc;
extern M2C_UNK data_ov001_02219880;
extern void *data_ov001_0221d91c;

void func_ov001_022103d0(void) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 var_r4;

    if (func_ov001_02215b08((s32) &data_ov001_02219880) != 0) {
        func_ov001_02215cc8((s32) &sp0);
        if ((s32) M2C_FIELD(&sp0, u16 *, 0) >= (s32) (M2C_FIELD(data_ov001_0221d91c, u16 *, 0x10) - 0x1E)) {
            var_r4 = M2C_FIELD(data_ov001_0221d91c, u8 *, 0x18) +
                     (M2C_FIELD(&sp0, u16 *, 2) - M2C_FIELD(data_ov001_0221d91c, u16 *, 0x16));
            if (var_r4 < 0) {
                var_r4 = 0;
            } else {
                temp_r0 = M2C_FIELD(data_ov001_0221d91c, u8 *, 0x19) -
                          *(u8 *) ((s8 *) &data_ov001_022196bc + M2C_FIELD(data_ov001_0221d91c, u8 *, 0x1B));
                if (var_r4 >= temp_r0) {
                    var_r4 = temp_r0;
                }
            }
            func_ov001_02210450(var_r4);
            func_ov001_02210618(var_r4);
            M2C_FIELD(data_ov001_0221d91c, s8 *, 0x1D) = 2;
            return;
        }
    }
    func_ov001_022112d4();
    M2C_FIELD(data_ov001_0221d91c, s8 *, 0x1C) = 0;
    M2C_FIELD(data_ov001_0221d91c, s8 *, 0x1D) = 3;
}
