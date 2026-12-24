/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133104();
s32 func_0213312c();
M2C_UNK func_ov001_02204670();
M2C_UNK func_ov001_0220a418();
M2C_UNK func_ov001_0220a5b0();
M2C_UNK func_ov001_0220a754();
M2C_UNK func_ov001_022102b4();
M2C_UNK func_ov001_022102bc();
M2C_UNK func_ov001_022102cc();
M2C_UNK func_ov001_02216540();
extern M2C_UNK data_ov001_0221d8b8;
void func_ov001_0220a6b0(s32 arg0) {
    s32 temp_r0;
    func_ov001_022102cc();
    func_ov001_02204670();
    *((u16 *) (((s8 *) (&data_ov001_0221d8b8)) + 2)) = (u16) (4 + (*((u16 *) (((s8 *) (&data_ov001_0221d8b8)) + 2))));
    temp_r0                                          = func_0213312c(*((u16 *) (((s8 *) (&data_ov001_0221d8b8)) + 2)), 0x1C);
    if (temp_r0 >= 4) {
        func_ov001_0220a5b0();
        return;
    }
    *((u16 *) (((s8 *) (&data_ov001_0221d8b8)) + 2)) = (u16) ((*((u16 *) (((s8 *) (&data_ov001_0221d8b8)) + 2))) - temp_r0);
    temp_r0                                          = 0x53;
    func_ov001_0220a418();
    func_02133104((*((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + temp_r0))) *
                      (*((u16 *) (((s8 *) (&data_ov001_0221d8b8)) + 2))),
                  *((u16 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + 0x40)));
    func_ov001_022102b4();
    func_ov001_022102bc();
    func_ov001_0220a754();
    *((s32 *) (((s8 *) (*((void **) (((s8 *) (&data_ov001_0221d8b8)) + 4)))) + 0x38)) = 0;
    func_ov001_02216540(0, arg0);
}
