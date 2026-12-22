/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003158(); /* extern */
M2C_UNK func_0200bb9c();     /* extern */
M2C_UNK func_0200bbd0();              /* extern */
M2C_UNK func_0200beb4();              /* extern */
void *func_02024000();                /* extern */
M2C_UNK func_02115ea0();                   /* extern */
M2C_UNK func_ov005_0233a2e4();      /* extern */
extern M2C_UNK data_02186944;
extern M2C_UNK data_02186bb4;
extern M2C_UNK data_02186bd0;
extern M2C_UNK data_02186bd4;
extern M2C_UNK data_02186bd8;
extern void *data_022d621c;
extern s32 data_027e027c;
extern void *data_027e0280;
extern s32 data_027e0288;

void func_020eebcc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_r0;

    func_ov005_0233a2e4(0x2D, 0);
    if (data_027e027c == data_027e0288) {
        func_02115ea0(&data_02186bb4);
        func_0200bbd0(&data_02186bd0, M2C_FIELD(data_022d621c, s32 *, 0x68));
        func_0200bb9c(&data_02186bd4, M2C_FIELD(data_022d621c, s32 *, 0x6C), 0x20);
    } else {
        func_02115ea0(&data_02186bb4);
        func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + (arg2 << 5), &data_02186bd8);
        func_02003158(&data_02186bd4, 0, (u16) ((arg3 + 0x10) << 5), 0x20);
    }
    temp_r0                         = func_02024000(&data_02186944, arg5);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x4A) = (s16) (arg2 | (arg3 << 0xC));
    M2C_FIELD(temp_r0, s16 *, 0x44) = (s16) arg4;
}
