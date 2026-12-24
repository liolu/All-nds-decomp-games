/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020c0458();              /* extern */
M2C_UNK func_ov053_0222354c();                   /* extern */
M2C_UNK func_ov053_02224518();                   /* extern */
s32 func_ov053_02224bfc();                       /* extern */
M2C_UNK func_ov053_02224c24();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_022265c0;
extern M2C_UNK data_ov053_022265c8;

void func_ov053_02224b60(s32 arg0) {
    func_020bde44(&data_021ebfe9, 0x64, 0);
    if (func_ov053_02224bfc(arg0) != 0) {
        func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1, 1, 1);
        func_020c0458(&data_021ebfe9, 0);
        func_ov053_0222354c(arg0);
        func_ov053_02224c24(arg0);
        func_ov053_02224518(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_022265c8));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 0, 1, 1, 1);
    func_020c0458(&data_021ebfe9, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_022265c0));
}
