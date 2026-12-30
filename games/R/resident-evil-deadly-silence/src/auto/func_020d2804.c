/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

s32 func_02005fcc();
void func_020c01dc();
M2C_UNK func_020038b8();                   /* extern */
M2C_UNK func_0200f768();                     /* extern */
M2C_UNK func_02013638(); /* extern */
M2C_UNK func_0206fcf8(); /* extern */
M2C_UNK func_02076f18();    /* extern */
M2C_UNK func_020a04f0();              /* extern */
M2C_UNK func_020c36b8();            /* extern */
M2C_UNK func_020c3c0c(); /* extern */
M2C_UNK func_020c4798();                     /* extern */
M2C_UNK func_020f8360();                /* extern */
M2C_UNK func_020f8678();       /* extern */
M2C_UNK func_020fec68();        /* extern */
extern M2C_UNK data_02126510;
extern M2C_UNK data_02126518;
extern M2C_UNK data_02126534;
extern M2C_UNK data_0212659c;
extern M2C_UNK data_02126644;
extern M2C_UNK data_02126650;
extern M2C_UNK data_0212665c;
extern M2C_UNK data_02126668;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_0213b8ac;
extern M2C_UNK data_0213ba90;
extern M2C_UNK data_0213baa8;
extern M2C_UNK data_0213bab8;
extern M2C_UNK data_0213bac8;
extern M2C_UNK data_0213bad8;
extern M2C_UNK data_0213bae8;
extern M2C_UNK func_020d1e44;
extern M2C_UNK func_020d2290;

void func_020d2804(void) {
    s32 temp_r5;
    u8 var_r2;
    void *temp_r1;

    func_0200f768(6);
    func_020038b8(&data_02126510);
    func_02005fcc(&data_02126518);
    func_020c3c0c(&data_0213b8ac, &func_020d2290, &func_020d1e44, 0x10C);
    func_020c01dc(M2C_FIELD(&data_0213b890, void **, 0x4C) + 0xF4, 0, 0, 0xB, 0);
    func_020a04f0(M2C_FIELD(&data_0213b890, void **, 0x4C) + 0xC, 0x1AB);
    *(Copy12 *) &data_0213bab8 = *(Copy12 *) &data_02126644;
    func_020fec68(&data_0213bab8, &data_0213bab8);
    func_020f8360(M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), void **, 0xC), s32 *, 0xC), 2);
    func_020f8678(M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), void **, 0xC), s32 *, 0xC), 1, 0xF);
    func_020a04f0(&data_0213bae8, 0x1A8);
    *(Copy12 *) &data_0213baa8 = *(Copy12 *) &data_02126650;
    func_020fec68(&data_0213baa8, &data_0213baa8);
    func_020f8360(M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x258), s32 *, 0xC), 1);
    func_020f8678(M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x258), s32 *, 0xC), 1, 0xF);
    func_020a04f0(M2C_FIELD(&data_0213b890, void **, 0x4C) + 0x2C, 0x1A9);
    func_02076f18(M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), void **, 0x2C), 0x22, 0);
    *(Copy12 *) &data_0213bac8 = *(Copy12 *) &data_0212665c;
    func_020fec68(&data_0213bac8, &data_0213bac8);
    M2C_FIELD(&data_0213ba90, s16 *, 0x44) = 0x39CE;
    *(Copy12 *) &data_0213bad8             = *(Copy12 *) &data_02126668;
    func_020fec68(&data_0213bad8, &data_0213bad8);
    M2C_FIELD(&data_0213ba90, s16 *, 0x54) = 0x39CE;
    func_020f8360(M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), void **, 0x2C), s32 *, 0xC), 0xC);
    func_020f8678(M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), void **, 0x2C), s32 *, 0xC), 1, 0xF);
    func_020a04f0(M2C_FIELD(&data_0213b890, void **, 0x4C) + 0x4C, 0x1AA);
    func_020a04f0(M2C_FIELD(&data_0213b890, void **, 0x4C) + 0x6C, 0x1AA);
    func_020a04f0(M2C_FIELD(&data_0213b890, void **, 0x4C) + 0x8C, 0x1AA);
    func_020a04f0(M2C_FIELD(&data_0213b890, void **, 0x4C) + 0xAC, 0x1AA);
    M2C_FIELD(&data_0213b890, s32 *, 0x260)                          = (s32) M2C_FIELD(&data_0212659c, s32 *, 0);
    M2C_FIELD(&data_0213b890, s32 *, 0x264)                          = (s32) M2C_FIELD(&data_0212659c, s32 *, 4);
    M2C_FIELD(&data_0213b890, s32 *, 0x268)                          = (s32) M2C_FIELD(&data_0212659c, s32 *, 8);
    M2C_FIELD(&data_0213ba90, s16 *, 0x6C)                           = (s16) M2C_FIELD(&data_0212659c, s16 *, 0xC);
    M2C_FIELD(&data_0213ba90, s16 *, 0x6E)                           = (s16) M2C_FIELD(&data_0212659c, s16 *, 0xE);
    M2C_FIELD(&data_0213ba90, s16 *, 0x70)                           = (s16) M2C_FIELD(&data_0212659c, s16 *, 0x10);
    M2C_FIELD(&data_0213b890, s32 *, 0x274)                          = (s32) M2C_FIELD(&data_0212659c, s32 *, 0x14);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s32 *, 0x14) = (s32) M2C_FIELD(&data_0212659c, s32 *, 0x18);
    var_r2                                                           = 0;
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s32 *, 0x18) = (s32) M2C_FIELD(&data_0212659c, s32 *, 0x1C);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s32 *, 0x1C) = (s32) M2C_FIELD(&data_0212659c, s32 *, 0x20);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s16 *, 0x20) = (s16) M2C_FIELD(&data_0212659c, s16 *, 0x24);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s16 *, 0x22) = (s16) M2C_FIELD(&data_0212659c, s16 *, 0x26);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s16 *, 0x24) = (s16) M2C_FIELD(&data_0212659c, s16 *, 0x28);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s32 *, 0x28) = (s32) M2C_FIELD(&data_0212659c, s32 *, 0x2C);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s32 *, 0x34) = (s32) M2C_FIELD(&data_0212659c, s32 *, 0x30);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s32 *, 0x38) = (s32) M2C_FIELD(&data_0212659c, s32 *, 0x34);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s32 *, 0x3C) = (s32) M2C_FIELD(&data_0212659c, s32 *, 0x38);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s16 *, 0x40) = (s16) M2C_FIELD(&data_0212659c, s16 *, 0x3C);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s16 *, 0x42) = (s16) M2C_FIELD(&data_0212659c, s16 *, 0x3E);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s16 *, 0x44) = (s16) M2C_FIELD(&data_0212659c, s16 *, 0x40);
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s32 *, 0x48) = (s32) M2C_FIELD(&data_0212659c, s32 *, 0x44);
    do {
        temp_r5 = (var_r2 + 3) * 0x18;
        M2C_FIELD((M2C_FIELD(&data_0213b890, void **, 0x4C) + (var_r2 << 5)), s32 *, 0x54) =
            (s32) * (s32 *) ((s8 *) &data_0212659c + temp_r5);
        temp_r1 = (s8 *) &data_0212659c + temp_r5;
        M2C_FIELD((M2C_FIELD(&data_0213b890, void **, 0x4C) + (var_r2 << 5)), s32 *, 0x58) =
            (s32) M2C_FIELD(temp_r1, s32 *, 4);
        M2C_FIELD((M2C_FIELD(&data_0213b890, void **, 0x4C) + (var_r2 << 5)), s32 *, 0x5C) =
            (s32) M2C_FIELD(temp_r1, s32 *, 8);
        M2C_FIELD((M2C_FIELD(&data_0213b890, void **, 0x4C) + (var_r2 << 5)), s16 *, 0x60) =
            (s16) M2C_FIELD(temp_r1, s16 *, 0xC);
        M2C_FIELD((M2C_FIELD(&data_0213b890, void **, 0x4C) + (var_r2 << 5)), s16 *, 0x62) =
            (s16) M2C_FIELD(temp_r1, s16 *, 0xE);
        M2C_FIELD((M2C_FIELD(&data_0213b890, void **, 0x4C) + (var_r2 << 5)), s16 *, 0x64) =
            (s16) M2C_FIELD(temp_r1, s16 *, 0x10);
        M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C) + (var_r2 << 5), s32 *, 0x68) =
            (s32) M2C_FIELD(temp_r1, s32 *, 0x14);
        var_r2 += 1;
    } while ((u32) var_r2 < 4U);
    M2C_FIELD(&data_0213b890, s8 *, 0x24)                           = 1;
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s8 *, 0xE6) = 3;
    M2C_FIELD(M2C_FIELD(&data_0213b890, void **, 0x4C), s8 *, 0xE7) = 0x20;
    func_02013638(0, 1, &data_02126534);
    func_020c36b8(0x94, 0xAC);
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | 1;
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1100;
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x80);
}
