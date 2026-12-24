/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af774();            /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
extern M2C_UNK data_ov041_02221660;
extern M2C_UNK data_ov041_022216b8;
extern M2C_UNK data_ov041_02221858;
extern M2C_UNK data_ov041_02221870;
extern M2C_UNK data_ov041_02221888;
extern M2C_UNK data_ov041_022218a0;
extern M2C_UNK data_ov041_022218b8;
extern M2C_UNK data_ov041_022218d0;
extern M2C_UNK data_ov041_022218e8;
extern M2C_UNK data_ov041_02221900;
extern M2C_UNK data_ov041_02221918;
extern M2C_UNK data_ov041_02221930;
extern M2C_UNK data_ov041_02221948;
extern M2C_UNK data_ov041_02221960;
extern M2C_UNK data_ov041_02221978;
extern M2C_UNK data_ov041_02221990;
extern M2C_UNK data_ov041_022219a8;
extern M2C_UNK data_ov041_022219c0;

void func_ov041_02220d50(void *arg0, s32 arg1) {
    s32 sp14[2];
    s32 spC[2];
    u32 temp_r0;

    func_020af454(arg0);
    func_02016cbc(arg0 + 0x44, arg1);
    func_020af774(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38) + 1;
    switch (temp_r0) {                              /* irregular */
        case 2:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_02221900, 0);
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_022219a8, 0);
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_022218e8, 0);
            break;
        case 6:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_02221978, 0);
            break;
        case 9:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_02221948, 0);
            break;
        case 11:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_022218b8, 0);
            break;
        case 12:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_02221888, 0);
            break;
        case 13:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_02221990, 0);
            break;
        case 14:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_02221960, 0);
            break;
        case 15:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_02221930, 0);
            break;
        case 16:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_02221918, 0);
            break;
        case 17:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_022218d0, 0);
            break;
        case 18:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_022218a0, 0);
            break;
        case 19:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_02221870, 0);
            break;
        case 20:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_02221858, 0);
            break;
        case 21:
            M2C_FIELD(arg0, s32 *, 0x40) = func_020af6c4(arg0, &data_ov041_022219c0, 0);
            break;
    }
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov041_02221660));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov041_022216b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x4C0, 3, 0, 0, 1);
}
