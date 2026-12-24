/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002010();                 /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a22f4();                          /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov093_022237a0(); /* extern */
M2C_UNK func_ov093_02223a24();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov093_022298d4;
extern M2C_UNK data_ov093_02229aa8;
extern M2C_UNK data_ov093_0222a568;

void func_ov093_02223694(void *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];

    func_020a3818(sp28, (M2C_UNK *) ((s8 *) &data_ov093_02229aa8 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
    func_02001c54(arg0 + 0x7C, sp28);
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) * ((M2C_UNK *) ((s8 *) &data_ov093_022298d4 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)));
    M2C_FIELD(arg0, s32 *, 0x8C) = func_020a22f4(arg0 + 0x84);
    func_02002010(arg0 + 0x84, 0);
    if (M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
            func_020a8364(&data_021ec7a8, 0x4DE, 0, 0xD2, 1, 1, 1, 1);
        } else {
            func_020a8364(&data_021ec7a8, 0x4D4, 0, 0xD2, 1, 1, 1, 1);
        }
    } else {
        func_020a8364(&data_021ec7a8, 0x4D5, 0, 0xD2, 1, 1, 1, 1);
    }
    func_02001ff8(sp1C, arg0 + 0x7C);
    func_ov093_022237a0(arg0 + 0x24, sp1C, M2C_FIELD(arg0, s32 *, 0x8C));
    func_ov093_02223a24(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov093_0222a568));
    func_02001970(sp18, 0x2800);
    func_020a7674(&data_021ec67c, arg0 + 0x7C, sp18, sp10);
    func_02002a58(sp10);
}
