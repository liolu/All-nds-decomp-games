/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_022043f8();  /* extern */
s32 func_ov001_02206f4c();                          /* extern */
s32 func_ov001_022157c4();                  /* extern */
extern M2C_UNK data_ov001_02219bf4;
extern M2C_UNK data_ov001_02219c44;
extern s32 data_ov001_0221d834;
extern M2C_UNK func_0213485c;
extern M2C_UNK func_021349c4;

void func_ov001_02204698(void) {
    s32 temp_r0;

    data_ov001_0221d834 = func_ov001_022157c4(0xC0, 4);
    func_ov001_022043f8(&data_ov001_02219c44, &func_021349c4);
    temp_r0 = func_ov001_02206f4c();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov001_022043f8(M2C_FIELD(&data_ov001_02219bf4, M2C_UNK **, 0), &func_0213485c);
            return;
        case 1:
            func_ov001_022043f8(M2C_FIELD(&data_ov001_02219bf4, M2C_UNK **, 4), &func_0213485c);
            return;
    }
}
