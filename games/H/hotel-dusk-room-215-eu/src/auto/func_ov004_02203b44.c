#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    Vec3 pos;
    Vec3 rot;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk_24;
    u8 unk_25;
    s32 unk_28;
} Entry;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;
} Model;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    Vec3 verts[4];
} Unk30;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    u8 pad_2AC[4];
    Vec3 eye;
    Vec3 target;
    u8 pad_2C8[0x24];
    u8 unk_2EC;
    u8 unk_2ED;
    u8 pad_2EE[0xA];
    Quad quads[4];
    u8 pad_418[0x538 - 0x418];
    Quad unk_538;
    Quad unk_580;
    Quad unk_5C8;
    s16 unk_610;
    s16 unk_612;
    Entry unk_614;
    Entry unk_640;
    Entry unk_66C;
    Entry unk_698;
    Entry unk_6C4;
    Entry unk_6F0;
    Entry entries[2];
    u8 pad_774[4];
    Model unk_778;
    u8 pad_798[0x20];
    Model unk_7B8;
    u8 pad_7D8[0xC0];
    Unk30 unk_898[4];
    s32 unk_958;
} Obj;

typedef struct {
    f32 height;
    f32 width;
    f32 unk_08;
} BackSize;

typedef struct {
    f32 unk_00;
    f32 width;
    f32 height;
    f32 unk_0C[2];
} PanelSize;

extern PanelSize data_ov004_02207620;
extern BackSize data_ov004_02207820;
extern Quad data_ov004_0220789c;
void *__memcpy(void *, const void *, u32);
void func_020cfff8(void *, const void *, u32);

void func_ov004_02203b44(Obj *self) {
    {
        Quad quad = {0};

        quad.verts[0].x =
            (s32) ((0.0f - data_ov004_02207620.width) > 0.0f ? (0.0f - data_ov004_02207620.width) * 4096.0f + 0.5f
                                                             : (0.0f - data_ov004_02207620.width) * 4096.0f - 0.5f);
        quad.verts[0].y =
            (s32) ((0.0f - data_ov004_02207620.height) > 0.0f ? (0.0f - data_ov004_02207620.height) * 4096.0f + 0.5f
                                                              : (0.0f - data_ov004_02207620.height) * 4096.0f - 0.5f);
        quad.verts[1].x = (s32) (data_ov004_02207620.width > 0.0f ? data_ov004_02207620.width * 4096.0f + 0.5f
                                                                  : data_ov004_02207620.width * 4096.0f - 0.5f);
        quad.verts[1].y =
            (s32) ((0.0f - data_ov004_02207620.height) > 0.0f ? (0.0f - data_ov004_02207620.height) * 4096.0f + 0.5f
                                                              : (0.0f - data_ov004_02207620.height) * 4096.0f - 0.5f);
        quad.verts[2].x =
            (s32) ((0.0f - data_ov004_02207620.width) > 0.0f ? (0.0f - data_ov004_02207620.width) * 4096.0f + 0.5f
                                                             : (0.0f - data_ov004_02207620.width) * 4096.0f - 0.5f);
        quad.verts[2].y = (s32) (data_ov004_02207620.height > 0.0f ? data_ov004_02207620.height * 4096.0f + 0.5f
                                                                   : data_ov004_02207620.height * 4096.0f - 0.5f);
        quad.verts[3].x = (s32) (data_ov004_02207620.width > 0.0f ? data_ov004_02207620.width * 4096.0f + 0.5f
                                                                  : data_ov004_02207620.width * 4096.0f - 0.5f);
        quad.verts[3].y =
            (s32) ((0.0f - data_ov004_02207620.height) > 0.0f ? (0.0f - data_ov004_02207620.height) * 4096.0f + 0.5f
                                                              : (0.0f - data_ov004_02207620.height) * 4096.0f - 0.5f);
        quad.verts[4].x =
            (s32) ((0.0f - data_ov004_02207620.width) > 0.0f ? (0.0f - data_ov004_02207620.width) * 4096.0f + 0.5f
                                                             : (0.0f - data_ov004_02207620.width) * 4096.0f - 0.5f);
        quad.verts[4].y = (s32) (data_ov004_02207620.height > 0.0f ? data_ov004_02207620.height * 4096.0f + 0.5f
                                                                   : data_ov004_02207620.height * 4096.0f - 0.5f);
        quad.verts[5].x = (s32) (data_ov004_02207620.width > 0.0f ? data_ov004_02207620.width * 4096.0f + 0.5f
                                                                  : data_ov004_02207620.width * 4096.0f - 0.5f);
        quad.verts[5].y = (s32) (data_ov004_02207620.height > 0.0f ? data_ov004_02207620.height * 4096.0f + 0.5f
                                                                   : data_ov004_02207620.height * 4096.0f - 0.5f);
        func_020cfff8(&self->unk_5C8, &quad, sizeof(quad));
    }
    {
        Quad quad = {0};

        quad.verts[0].x =
            (s32) ((0.0f - data_ov004_02207820.width) > 0.0f ? (0.0f - data_ov004_02207820.width) * 4096.0f + 0.5f
                                                             : (0.0f - data_ov004_02207820.width) * 4096.0f - 0.5f);
        quad.verts[0].y =
            (s32) ((0.0f - data_ov004_02207820.height) > 0.0f ? (0.0f - data_ov004_02207820.height) * 4096.0f + 0.5f
                                                              : (0.0f - data_ov004_02207820.height) * 4096.0f - 0.5f);
        quad.verts[1].x = (s32) (data_ov004_02207820.width > 0.0f ? data_ov004_02207820.width * 4096.0f + 0.5f
                                                                  : data_ov004_02207820.width * 4096.0f - 0.5f);
        quad.verts[1].y =
            (s32) ((0.0f - data_ov004_02207820.height) > 0.0f ? (0.0f - data_ov004_02207820.height) * 4096.0f + 0.5f
                                                              : (0.0f - data_ov004_02207820.height) * 4096.0f - 0.5f);
        quad.verts[2].x =
            (s32) ((0.0f - data_ov004_02207820.width) > 0.0f ? (0.0f - data_ov004_02207820.width) * 4096.0f + 0.5f
                                                             : (0.0f - data_ov004_02207820.width) * 4096.0f - 0.5f);
        quad.verts[2].y = (s32) (data_ov004_02207820.height > 0.0f ? data_ov004_02207820.height * 4096.0f + 0.5f
                                                                   : data_ov004_02207820.height * 4096.0f - 0.5f);
        quad.verts[3].x = (s32) (data_ov004_02207820.width > 0.0f ? data_ov004_02207820.width * 4096.0f + 0.5f
                                                                  : data_ov004_02207820.width * 4096.0f - 0.5f);
        quad.verts[3].y =
            (s32) ((0.0f - data_ov004_02207820.height) > 0.0f ? (0.0f - data_ov004_02207820.height) * 4096.0f + 0.5f
                                                              : (0.0f - data_ov004_02207820.height) * 4096.0f - 0.5f);
        quad.verts[4].x =
            (s32) ((0.0f - data_ov004_02207820.width) > 0.0f ? (0.0f - data_ov004_02207820.width) * 4096.0f + 0.5f
                                                             : (0.0f - data_ov004_02207820.width) * 4096.0f - 0.5f);
        quad.verts[4].y = (s32) (data_ov004_02207820.height > 0.0f ? data_ov004_02207820.height * 4096.0f + 0.5f
                                                                   : data_ov004_02207820.height * 4096.0f - 0.5f);
        quad.verts[5].x = (s32) (data_ov004_02207820.width > 0.0f ? data_ov004_02207820.width * 4096.0f + 0.5f
                                                                  : data_ov004_02207820.width * 4096.0f - 0.5f);
        quad.verts[5].y = (s32) (data_ov004_02207820.height > 0.0f ? data_ov004_02207820.height * 4096.0f + 0.5f
                                                                   : data_ov004_02207820.height * 4096.0f - 0.5f);
        __memcpy(&data_ov004_0220789c, &quad, sizeof(quad));
    }
}
