#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 v[6];
} Shape;

typedef struct {
    Vec3 pos;
    Vec3 grab;
    f32 rot;
    u8 unk_1C;
    s32 kind;
    f32 width;
    f32 height;
    f32 angle;
} Entry;

typedef struct {
    Vec3 pos;
    u8 used;
} Slot;

typedef struct {
    u8 pad_000[0x2E4];
    Shape shapes[4];
    Shape unk_404;
    Shape unk_44C;
    Shape unk_494;
    u8 pad_4DC[4];
    Entry entries[0x14];
    Slot slots[0x14];
} Obj;

void func_020cde50(void *, const void *, u32);
extern const Shape data_ov007_021ffd48;
extern const Shape data_ov007_021ffd90;
extern const Shape data_ov007_021ffdd8;
extern s32 data_ov007_021ffe20[];

s32 func_ov007_021fe254(Obj *self) {
    s32 i;

    for (i = 0; i < 4; i++) {
        f32 depth   = (f32) (i % 2 + 1);
        f32 width   = (f32) (i / 2 + 1);
        Shape shape = {0};

        shape.v[1].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        shape.v[2].z = (s32) (depth > 0.0f ? 0.5f + 4096.0f * depth : 4096.0f * depth - 0.5f);
        shape.v[3].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        shape.v[4].z = (s32) (depth > 0.0f ? 0.5f + 4096.0f * depth : 4096.0f * depth - 0.5f);
        shape.v[5].x = (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f);
        shape.v[5].z = (s32) (depth > 0.0f ? 0.5f + 4096.0f * depth : 4096.0f * depth - 0.5f);
        func_020cde50(&self->shapes[i], &shape, sizeof(shape));
    }
    {
        Shape first = data_ov007_021ffd48;
        Shape second;
        Shape third;

        func_020cde50(&self->unk_404, &first, sizeof(first));
        second = data_ov007_021ffd90;
        func_020cde50(&self->unk_44C, &second, sizeof(second));
        third = data_ov007_021ffdd8;
        func_020cde50(&self->unk_494, &third, sizeof(third));
    }
    for (i = 0; i < 0x14; i++) {

        self->slots[i].pos.x =
            (s32) ((f32) (i % 4 - 2) > 0.0f ? 0.5f + 4096.0f * (f32) (i % 4 - 2) : 4096.0f * (f32) (i % 4 - 2) - 0.5f);
        self->slots[i].pos.y = 0;
        self->slots[i].pos.z = (s32) (((f32) (i / 4) - 2.5f) > 0.0f ? 0.5f + 4096.0f * ((f32) (i / 4) - 2.5f)
                                                                    : 4096.0f * ((f32) (i / 4) - 2.5f) - 0.5f);
        self->slots[i].used  = 0;
        if (data_ov007_021ffe20[i] != -1) {
            self->entries[i].kind = data_ov007_021ffe20[i];
            self->entries[i].pos.x =
                (s32) ((f32) (i % 4 - 2) > 0.0f ? 0.5f + 4096.0f * (f32) (i % 4 - 2) : 4096.0f * (f32) (i % 4 - 2) - 0.5f);
            self->entries[i].pos.z = (s32) (((f32) (i / 4) - 2.5f) > 0.0f ? 0.5f + 4096.0f * ((f32) (i / 4) - 2.5f)
                                                                          : 4096.0f * ((f32) (i / 4) - 2.5f) - 0.5f);
        } else {
            self->entries[i].kind  = -1;
            self->entries[i].pos.x = -0xA000;
            self->entries[i].pos.z = -0xA000;
        }
        self->entries[i].width  = 1.0f;
        self->entries[i].height = 1.0f;
        switch (data_ov007_021ffe20[i]) {
            case 1:
                self->entries[i].height = 2.0f;
                break;
            case 2:
                self->entries[i].width = 2.0f;
                break;
            case 3:
                self->entries[i].width  = 2.0f;
                self->entries[i].height = 2.0f;
                break;
        }
        self->entries[i].width -= 0.02f;
        self->entries[i].height -= 0.02f;
        self->entries[i].pos.y  = 0;
        self->entries[i].grab.x = 0;
        self->entries[i].grab.y = 0;
        self->entries[i].grab.z = 0;
        self->entries[i].rot    = 0.0f;
        self->entries[i].unk_1C = 0;
        self->entries[i].angle  = 0.0f;
    }
    return 1;
}
