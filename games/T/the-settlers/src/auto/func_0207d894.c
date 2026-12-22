#include "m2c.h"

M2C_UNK func_02004d8c();           /* extern */
M2C_UNK func_0202d4a0();         /* extern */
M2C_UNK func_02042ad8();     /* extern */
M2C_UNK func_0207d4f4();                  /* extern */
M2C_UNK func_02082858();          /* extern */
extern u16 data_02099fbc;
extern u16 data_02099fc0;
extern s32 data_02099ffc;
extern s32 data_0209b13c;
extern M2C_UNK data_0209b15c;
extern void *data_020af0b0;

void func_0207d894(void *arg0) {
    func_02004d8c(data_02099ffc, 0, data_02099fc0 * data_02099fbc);
    func_0202d4a0(&data_0209b15c, M2C_FIELD(arg0, u16 *, 0x1A), M2C_FIELD(arg0, u16 *, 0x1C));
    if (M2C_FIELD(arg0, u16 *, 0x1E) == 0) {
        func_02082858(&data_0209b15c, 4);
        func_02042ad8(&data_0209b15c, data_02099ffc, 0xFF);
        if (M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x20) * 0x1C) + data_0209b13c), u8 *, 0x17) == 4) {
            func_02082858(&data_0209b15c, 3);
            func_02042ad8(&data_0209b15c, data_02099ffc, 0xFF);
            func_02082858(&data_0209b15c, 5);
            func_02042ad8(&data_0209b15c, data_02099ffc, 0xFF);
            func_02082858(&data_0209b15c, 0);
            func_02042ad8(&data_0209b15c, data_02099ffc, 0xFF);
            func_02082858(&data_0209b15c, 2);
        }
        func_02082858(&data_0209b15c, 1);
    }
    func_0207d4f4(arg0, (u8) M2C_FIELD(data_020af0b0, u16 *, 4));
}
