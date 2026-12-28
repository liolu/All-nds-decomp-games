#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    f32 x, y, z;
} VecF;

typedef struct {
    Vec3 pos;
    Vec3 drag;
    f32 unk_18;
    f32 unk_1C;
} Anim;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    s16 unk_2AC;
    s16 unk_2AE;
    s32 unk_2B0;
    s32 unk_2B4;
    u8 pad_2B8[8];
    Vec3 unk_2C0;
    Vec3 unk_2CC;
    u8 pad_2D8[0xC];
    Vec3 unk_2E4;
    Vec3 unk_2F0;
    u8 unk_2FC;
    Vec3 unk_300[6];
    Vec3 unk_348[6];
    Vec3 unk_390[6];
    Anim unk_3D8;
    Anim unk_3F8;
    Anim unk_418[6];
    VecF unk_4D8[16];
    VecF unk_598[16];
    f32 unk_658[15];
    f32 unk_694[63];
    f32 unk_790[14];
    f32 unk_7C8[14];
    f32 unk_800[14];
    f32 unk_838;
    f32 unk_83C;
    u8 unk_840[0x15C];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

typedef struct {
    u32 count;
    s32 unk_04;
    u32 volume[13];
} Voices;

extern "C" {
extern u8 data_020fd82c[];
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern Voices data_ov009_02201ac4;
extern const s32 data_ov009_02201c74;
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
s32 func_020097dc(void *);
s32 func_02009854(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
void func_0200afd0(void *, Voices);
f32 func_020258fc(void *, f32, f32);
void func_020264d8(void *, s32);
void func_02026b98(void *, s32);
void func_02026e68(void *, s16);
void func_02064dc4(Obj *);
void func_ov009_021fdde8(Obj *, s32, s32, s32, s32);
s32 func_ov009_021fdf68(Obj *, s32, s32, s32, s32);
void func_ov009_021fe10c(Obj *, s32, s32);
void func_ov009_021fe2b4(Obj *);
s32 func_ov009_021ff824(Obj *, Vec3 *, s32, s32);
s32 func_ov009_021ff9f0(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Anim);
s32 func_ov009_021ffaf4(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
void func_ov009_022004d0(Obj *, VecF *, VecF *);
s32 func_ov009_02200528(Obj *, VecF *, s32, s32);
s32 func_ov009_02200758(Obj *, s32, VecF *);
s32 func_ov009_02200810(Obj *, s32, s32);
s32 func_ov009_022008dc(Obj *, s32, s32);
void func_ov009_02200a04(Obj *, s32, s32, s32);
void func_ov009_02200abc(Obj *, s32, s32, s32);

s32 func_ov009_021fd250(Obj *self) {
    s16 x = func_02009920(data_020fd85a);
    s16 y = func_02009960(data_020fd85a);
    Vec3 dir;

    func_ov009_021ff824(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov009_02201c74);
    func_01ff8808(&dir, &self->unk_2C0);

    Vec3 hit;
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;

    func_ov009_02200528(self, self->unk_4D8, 0, 13);
    switch (self->unk_2AA) {
        case 0:
            func_ov009_022004d0(self, self->unk_4D8, self->unk_598);
            if (self->unk_2FC == 0) {
                self->unk_418[0].pos.x = (s32) (self->unk_4D8[0].x > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[0].x
                                                                          : 4096.0f * self->unk_4D8[0].x - 0.5f);
                self->unk_418[0].pos.z = (s32) (self->unk_4D8[0].z > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[0].z
                                                                          : 4096.0f * self->unk_4D8[0].z - 0.5f);
                if (func_02009854(data_020fd85a) != 0) {
                    if (func_ov009_021ff9f0(self, &self->unk_2C0, &dir, &hit, self->unk_300, self->unk_418[0]) != 0) {
                        self->unk_2FC           = 1;
                        self->unk_418[0].drag.x = hit.x - self->unk_418[0].pos.x;
                        self->unk_418[0].drag.z = hit.z - self->unk_418[0].pos.z;
                        func_02026e68(self->unk_00C, 1);
                    }
                }
            } else if (func_020097dc(data_020fd85a) != 0) {
                if (func_ov009_021ffaf4(self, &self->unk_2C0, &dir, &hit, self->unk_348) != 0) {
                    self->unk_418[0].pos.x = hit.x - self->unk_418[0].drag.x;
                    self->unk_418[0].pos.z = hit.z - self->unk_418[0].drag.z;
                    func_ov009_021fdde8(self, 0, 3, 0, 0);
                }
                if (func_ov009_02200758(self, 0, &self->unk_4D8[0]) == 0) {
                    if (func_ov009_021fdf68(self, 0, 3, 0, 0) == 2) {
                        func_ov009_02200abc(self, 0, 3, 0x14);
                        self->unk_2AC = self->unk_2AA;
                        func_0200a060(data_020fdc60, 0, 0x1C);
                        func_0200afd0(data_020fd82c, data_ov009_02201ac4);
                        self->unk_2AA = 6;
                        self->unk_2FC = 0;
                    }
                    self->unk_2FC = 0;
                }
            } else {
                self->unk_2FC = 0;
            }
            if (func_ov009_02200810(self, 0, 3) != 0) {
                self->unk_2AA = 1;
                self->unk_2FC = 0;
            }
            break;
        case 2:
            func_ov009_022004d0(self, self->unk_4D8, self->unk_598);
            if (self->unk_2FC == 0) {
                self->unk_418[2].pos.x = (s32) (self->unk_4D8[4].x > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[4].x
                                                                          : 4096.0f * self->unk_4D8[4].x - 0.5f);
                self->unk_418[2].pos.z = (s32) (self->unk_4D8[4].z > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[4].z
                                                                          : 4096.0f * self->unk_4D8[4].z - 0.5f);
                if (func_020097dc(data_020fd85a) != 0) {
                    if (func_ov009_021ff9f0(self, &self->unk_2C0, &dir, &hit, self->unk_300, self->unk_418[2]) != 0) {
                        self->unk_2FC           = 1;
                        self->unk_418[2].drag.x = hit.x - self->unk_418[2].pos.x;
                        self->unk_418[2].drag.z = hit.z - self->unk_418[2].pos.z;
                    }
                }
            } else if (func_020097dc(data_020fd85a) != 0) {
                if (func_ov009_021ffaf4(self, &self->unk_2C0, &dir, &hit, self->unk_348) != 0) {
                    self->unk_418[2].pos.x = hit.x - self->unk_418[2].drag.x;
                    self->unk_418[2].pos.z = hit.z - self->unk_418[2].drag.z;
                    func_ov009_021fdde8(self, 4, 7, 2, 4);
                }
                if (func_ov009_02200758(self, 2, &self->unk_4D8[4]) == 0) {
                    if (func_ov009_021fdf68(self, 4, 7, 2, 4) == 2) {
                        func_ov009_02200abc(self, 4, 7, 0x14);
                        self->unk_2AC = self->unk_2AA;
                        func_0200a060(data_020fdc60, 0, 0x1C);
                        func_0200afd0(data_020fd82c, data_ov009_02201ac4);
                        self->unk_2AA = 6;
                        self->unk_2FC = 0;
                    }
                    self->unk_2FC = 0;
                }
            } else {
                self->unk_2FC = 0;
            }
            if (func_ov009_02200810(self, 4, 7) != 0) {
                self->unk_2AA = 3;
                self->unk_2FC = 0;
            }
            break;
        case 4:
            func_ov009_022004d0(self, self->unk_4D8, self->unk_598);
            if (self->unk_2FC == 0) {
                self->unk_418[1].pos.x = (s32) (self->unk_4D8[15].x > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[15].x
                                                                           : 4096.0f * self->unk_4D8[15].x - 0.5f);
                self->unk_418[1].pos.z = (s32) (self->unk_4D8[15].z > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[15].z
                                                                           : 4096.0f * self->unk_4D8[15].z - 0.5f);
                if (func_020097dc(data_020fd85a) != 0) {
                    if (func_ov009_021ff9f0(self, &self->unk_2C0, &dir, &hit, self->unk_300, self->unk_418[1]) != 0) {
                        self->unk_2FC           = 1;
                        self->unk_418[1].drag.x = hit.x - self->unk_418[1].pos.x;
                        self->unk_418[1].drag.z = hit.z - self->unk_418[1].pos.z;
                    }
                }
            } else if (func_020097dc(data_020fd85a) != 0) {
                if (func_ov009_021ffaf4(self, &self->unk_2C0, &dir, &hit, self->unk_348) != 0) {
                    self->unk_418[1].pos.x = hit.x - self->unk_418[1].drag.x;
                    self->unk_418[1].pos.z = hit.z - self->unk_418[1].drag.z;
                    self->unk_598[15].x    = (f32) self->unk_418[1].pos.x / 4096.0f;
                    self->unk_598[15].z    = (f32) self->unk_418[1].pos.z / 4096.0f;
                    func_ov009_021fdde8(self, 8, 13, 1, 15);
                }
                self->unk_2FC = func_ov009_02200758(self, 1, &self->unk_4D8[15]);
                if (func_ov009_02200758(self, 1, &self->unk_4D8[15]) == 0) {
                    if (func_ov009_021fdf68(self, 8, 13, 1, 15) == 2) {
                        func_ov009_02200abc(self, 8, 13, 0x14);
                        self->unk_2AC = self->unk_2AA;
                        func_0200a060(data_020fdc60, 0, 0x1C);
                        func_0200afd0(data_020fd82c, data_ov009_02201ac4);
                        self->unk_2AA = 6;
                        self->unk_2FC = 0;
                    }
                    self->unk_2FC = 0;
                }
            } else {
                self->unk_2FC = 0;
            }
            if (func_ov009_02200810(self, 8, 13) != 0) {
                self->unk_2AA = 5;
                self->unk_2FC = 0;
            }
            break;
        case 6:
            switch (self->unk_2AC) {
                case 0:
                    func_ov009_021fe10c(self, 0, 3);
                    break;
                case 2:
                    func_ov009_021fe10c(self, 4, 7);
                    break;
                case 4:
                    func_ov009_021fe10c(self, 8, 13);
                    break;
            }
            break;
        case 7:
            self->unk_838 -= 0.1f * (self->unk_838 - self->unk_83C);
            if ((self->unk_838 - self->unk_83C) * (self->unk_838 - self->unk_83C) < 0.001f) {
                self->unk_838 = func_020258fc(self->unk_00C, self->unk_83C, 6.2831855f);
                self->unk_2AA = self->unk_2AC;
            }
            func_ov009_021fe2b4(self);
            break;
        case 1:
            func_ov009_02200a04(self, 0, 3, 1);
            if (func_ov009_022008dc(self, 0, 3) != 0) {
                self->unk_2AA = 2;
            }
            break;
        case 3:
            func_ov009_02200a04(self, 4, 7, 1);
            if (func_ov009_022008dc(self, 4, 7) != 0) {
                self->unk_2AA = 4;
            }
            break;
        case 5:
            func_ov009_02200a04(self, 8, 13, 1);
            if (func_ov009_022008dc(self, 8, 13) != 0) {
                self->unk_2AA = 8;
                func_02026b98(self->unk_00C, 0x3C);
                func_02026e68(self->unk_00C, 0);
                func_020264d8(self->unk_00C, -1);
            }
            break;
        case 8:
            self->unk_2AE++;
            if (self->unk_2AE > 0) {
                func_02064dc4(self);
                self->unk_2AA = 9;
                self->unk_2AE = 0;
            }
            break;
        case 9:
            self->unk_2AE++;
            self->unk_3D8.pos.x += (-0x22E1 - self->unk_3D8.pos.x) >> 4;
            self->unk_3D8.pos.z += (0xC29 - self->unk_3D8.pos.z) >> 4;
            self->unk_3D8.unk_18 += 0.1f * (-0.24f - self->unk_3D8.unk_18);
            if (self->unk_2AE > 120) {
                self->unk_2AA = 0;
                self->unk_2A8 = 3;
                self->unk_2AE = 0;
            }
            break;
    }
    return 0;
}
}
