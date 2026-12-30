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
extern u8 data_02100d0c[];
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern Voices data_ov009_0220500c;
extern const s32 data_ov009_022051b4;
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
s32 func_02009870(void *);
s32 func_020098e8(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_0200a0f4(void *, s32, s32);
void func_0200b098(void *, Voices);
f32 func_02026900(void *, f32, f32);
void func_02027530(void *, s32);
void func_02027c34(void *, s32);
void func_02027f04(void *, s16);
void func_02065cb4(Obj *);
void func_ov009_02201330(Obj *, s32, s32, s32, s32);
s32 func_ov009_022014b0(Obj *, s32, s32, s32, s32);
void func_ov009_02201654(Obj *, s32, s32);
void func_ov009_022017fc(Obj *);
s32 func_ov009_02202d6c(Obj *, Vec3 *, s32, s32);
s32 func_ov009_02202f38(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Anim);
s32 func_ov009_0220303c(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
void func_ov009_02203a18(Obj *, VecF *, VecF *);
s32 func_ov009_02203a70(Obj *, VecF *, s32, s32);
s32 func_ov009_02203ca0(Obj *, s32, VecF *);
s32 func_ov009_02203d58(Obj *, s32, s32);
s32 func_ov009_02203e24(Obj *, s32, s32);
void func_ov009_02203f4c(Obj *, s32, s32, s32);
void func_ov009_02204004(Obj *, s32, s32, s32);

s32 func_ov009_02200798(Obj *self) {
    s16 x = func_020099b4(data_02100d3a);
    s16 y = func_020099f4(data_02100d3a);
    Vec3 dir;

    func_ov009_02202d6c(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov009_022051b4);
    func_01ff8808(&dir, &self->unk_2C0);

    Vec3 hit;
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;

    func_ov009_02203a70(self, self->unk_4D8, 0, 13);
    switch (self->unk_2AA) {
        case 0:
            func_ov009_02203a18(self, self->unk_4D8, self->unk_598);
            if (self->unk_2FC == 0) {
                self->unk_418[0].pos.x = (s32) (self->unk_4D8[0].x > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[0].x
                                                                          : 4096.0f * self->unk_4D8[0].x - 0.5f);
                self->unk_418[0].pos.z = (s32) (self->unk_4D8[0].z > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[0].z
                                                                          : 4096.0f * self->unk_4D8[0].z - 0.5f);
                if (func_020098e8(data_02100d3a) != 0) {
                    if (func_ov009_02202f38(self, &self->unk_2C0, &dir, &hit, self->unk_300, self->unk_418[0]) != 0) {
                        self->unk_2FC           = 1;
                        self->unk_418[0].drag.x = hit.x - self->unk_418[0].pos.x;
                        self->unk_418[0].drag.z = hit.z - self->unk_418[0].pos.z;
                        func_02027f04(self->unk_00C, 1);
                    }
                }
            } else if (func_02009870(data_02100d3a) != 0) {
                if (func_ov009_0220303c(self, &self->unk_2C0, &dir, &hit, self->unk_348) != 0) {
                    self->unk_418[0].pos.x = hit.x - self->unk_418[0].drag.x;
                    self->unk_418[0].pos.z = hit.z - self->unk_418[0].drag.z;
                    func_ov009_02201330(self, 0, 3, 0, 0);
                }
                if (func_ov009_02203ca0(self, 0, &self->unk_4D8[0]) == 0) {
                    if (func_ov009_022014b0(self, 0, 3, 0, 0) == 2) {
                        func_ov009_02204004(self, 0, 3, 0x14);
                        self->unk_2AC = self->unk_2AA;
                        func_0200a0f4(data_02101140, 0, 0x1C);
                        func_0200b098(data_02100d0c, data_ov009_0220500c);
                        self->unk_2AA = 6;
                        self->unk_2FC = 0;
                    }
                    self->unk_2FC = 0;
                }
            } else {
                self->unk_2FC = 0;
            }
            if (func_ov009_02203d58(self, 0, 3) != 0) {
                self->unk_2AA = 1;
                self->unk_2FC = 0;
            }
            break;
        case 2:
            func_ov009_02203a18(self, self->unk_4D8, self->unk_598);
            if (self->unk_2FC == 0) {
                self->unk_418[2].pos.x = (s32) (self->unk_4D8[4].x > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[4].x
                                                                          : 4096.0f * self->unk_4D8[4].x - 0.5f);
                self->unk_418[2].pos.z = (s32) (self->unk_4D8[4].z > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[4].z
                                                                          : 4096.0f * self->unk_4D8[4].z - 0.5f);
                if (func_02009870(data_02100d3a) != 0) {
                    if (func_ov009_02202f38(self, &self->unk_2C0, &dir, &hit, self->unk_300, self->unk_418[2]) != 0) {
                        self->unk_2FC           = 1;
                        self->unk_418[2].drag.x = hit.x - self->unk_418[2].pos.x;
                        self->unk_418[2].drag.z = hit.z - self->unk_418[2].pos.z;
                    }
                }
            } else if (func_02009870(data_02100d3a) != 0) {
                if (func_ov009_0220303c(self, &self->unk_2C0, &dir, &hit, self->unk_348) != 0) {
                    self->unk_418[2].pos.x = hit.x - self->unk_418[2].drag.x;
                    self->unk_418[2].pos.z = hit.z - self->unk_418[2].drag.z;
                    func_ov009_02201330(self, 4, 7, 2, 4);
                }
                if (func_ov009_02203ca0(self, 2, &self->unk_4D8[4]) == 0) {
                    if (func_ov009_022014b0(self, 4, 7, 2, 4) == 2) {
                        func_ov009_02204004(self, 4, 7, 0x14);
                        self->unk_2AC = self->unk_2AA;
                        func_0200a0f4(data_02101140, 0, 0x1C);
                        func_0200b098(data_02100d0c, data_ov009_0220500c);
                        self->unk_2AA = 6;
                        self->unk_2FC = 0;
                    }
                    self->unk_2FC = 0;
                }
            } else {
                self->unk_2FC = 0;
            }
            if (func_ov009_02203d58(self, 4, 7) != 0) {
                self->unk_2AA = 3;
                self->unk_2FC = 0;
            }
            break;
        case 4:
            func_ov009_02203a18(self, self->unk_4D8, self->unk_598);
            if (self->unk_2FC == 0) {
                self->unk_418[1].pos.x = (s32) (self->unk_4D8[15].x > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[15].x
                                                                           : 4096.0f * self->unk_4D8[15].x - 0.5f);
                self->unk_418[1].pos.z = (s32) (self->unk_4D8[15].z > 0.0f ? 0.5f + 4096.0f * self->unk_4D8[15].z
                                                                           : 4096.0f * self->unk_4D8[15].z - 0.5f);
                if (func_02009870(data_02100d3a) != 0) {
                    if (func_ov009_02202f38(self, &self->unk_2C0, &dir, &hit, self->unk_300, self->unk_418[1]) != 0) {
                        self->unk_2FC           = 1;
                        self->unk_418[1].drag.x = hit.x - self->unk_418[1].pos.x;
                        self->unk_418[1].drag.z = hit.z - self->unk_418[1].pos.z;
                    }
                }
            } else if (func_02009870(data_02100d3a) != 0) {
                if (func_ov009_0220303c(self, &self->unk_2C0, &dir, &hit, self->unk_348) != 0) {
                    self->unk_418[1].pos.x = hit.x - self->unk_418[1].drag.x;
                    self->unk_418[1].pos.z = hit.z - self->unk_418[1].drag.z;
                    self->unk_598[15].x    = (f32) self->unk_418[1].pos.x / 4096.0f;
                    self->unk_598[15].z    = (f32) self->unk_418[1].pos.z / 4096.0f;
                    func_ov009_02201330(self, 8, 13, 1, 15);
                }
                self->unk_2FC = func_ov009_02203ca0(self, 1, &self->unk_4D8[15]);
                if (func_ov009_02203ca0(self, 1, &self->unk_4D8[15]) == 0) {
                    if (func_ov009_022014b0(self, 8, 13, 1, 15) == 2) {
                        func_ov009_02204004(self, 8, 13, 0x14);
                        self->unk_2AC = self->unk_2AA;
                        func_0200a0f4(data_02101140, 0, 0x1C);
                        func_0200b098(data_02100d0c, data_ov009_0220500c);
                        self->unk_2AA = 6;
                        self->unk_2FC = 0;
                    }
                    self->unk_2FC = 0;
                }
            } else {
                self->unk_2FC = 0;
            }
            if (func_ov009_02203d58(self, 8, 13) != 0) {
                self->unk_2AA = 5;
                self->unk_2FC = 0;
            }
            break;
        case 6:
            switch (self->unk_2AC) {
                case 0:
                    func_ov009_02201654(self, 0, 3);
                    break;
                case 2:
                    func_ov009_02201654(self, 4, 7);
                    break;
                case 4:
                    func_ov009_02201654(self, 8, 13);
                    break;
            }
            break;
        case 7:
            self->unk_838 -= 0.1f * (self->unk_838 - self->unk_83C);
            if ((self->unk_838 - self->unk_83C) * (self->unk_838 - self->unk_83C) < 0.001f) {
                self->unk_838 = func_02026900(self->unk_00C, self->unk_83C, 6.2831855f);
                self->unk_2AA = self->unk_2AC;
            }
            func_ov009_022017fc(self);
            break;
        case 1:
            func_ov009_02203f4c(self, 0, 3, 1);
            if (func_ov009_02203e24(self, 0, 3) != 0) {
                self->unk_2AA = 2;
            }
            break;
        case 3:
            func_ov009_02203f4c(self, 4, 7, 1);
            if (func_ov009_02203e24(self, 4, 7) != 0) {
                self->unk_2AA = 4;
            }
            break;
        case 5:
            func_ov009_02203f4c(self, 8, 13, 1);
            if (func_ov009_02203e24(self, 8, 13) != 0) {
                self->unk_2AA = 8;
                func_02027c34(self->unk_00C, 0x3C);
                func_02027f04(self->unk_00C, 0);
                func_02027530(self->unk_00C, -1);
            }
            break;
        case 8:
            self->unk_2AE++;
            if (self->unk_2AE > 0) {
                func_02065cb4(self);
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
