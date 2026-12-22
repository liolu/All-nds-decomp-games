/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018b00();                         /* extern */
M2C_UNK func_0201b9c8();             /* extern */
M2C_UNK func_0209e6c0(); /* extern */
M2C_UNK func_ov003_02293414();                      /* extern */
M2C_UNK func_ov003_02294300();                      /* extern */
extern M2C_UNK data_02134520;
extern M2C_UNK data_02134640;

void func_0201add0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (func_02018b00(1) != 0) {
        func_ov003_02294300();
        func_ov003_02293414();
        func_0209e6c0(&data_02134520, 0, 0x120);
        func_0209e6c0(&data_02134640, 0, 0x360);
        func_0201b9c8(arg0, 9);
        return;
    }
    if (func_02018b00(3) == 0) {
        return;
    }
    func_0201b9c8(arg0, 3);
}
