/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0205d1f0 */
#include "m2c.h"

struct Desc {
    u8 unk_00[0x10];
    u64 flags;
    u16 stride;
    u8 unk_1A[6];
};

struct Info {
    u8 unk_00[0x1D];
    u8 type;
    u8 unk_1E[2];
    s32 unk_20;
    u8 unk_24[0xC];
};

struct Param {
    u8 unk_00[8];
    u64 texture;
    s32 unk_10;
    u8 unk_14[2];
    u8 type;
    u8 unk_17;
    u8 format;
    u8 colored;
};

extern "C" {
extern int data_020a100c[];
extern int data_020a00ac[];
void *func_0204e330(u32 size);
void func_0204e410(void *p);
void func_020101b4(void *p, s32 v, u32 size);
s32 func_02000e44(s32 numer, s32 denom);
}

struct Buffers {
    void *vtable;
    u32 *data;
    u32 dataSize;
    s32 dataUsed;
    u16 *indices;
    s32 indexCount;
    s32 indexUsed;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    u8 dataExternal;
    u8 indicesExternal;

    Buffers() {
        vtable          = data_020a100c;
        data            = 0;
        dataSize        = 0;
        dataUsed        = 0;
        indices         = 0;
        indexCount      = 0;
        indexUsed       = 0;
        unk_1C          = 0;
        unk_20          = 0x1000;
        unk_24          = 0;
        unk_28          = 0;
        unk_2C          = 0;
        dataExternal    = 0;
        indicesExternal = 0;
    }
};

struct Geometry : Buffers {
    Info *info;
    s32 unk_38;
    Desc *desc;
    void *unk_40;
    Info infoData;
    u8 unk_74[0x20];
    Desc descData;

    Geometry() {
        vtable = data_020a00ac;
    }
    void *operator new(unsigned long size) {
        return func_0204e330(size);
    }
};

struct Pool {
    u8 unk_00[0xC];
    Geometry **items;
    u8 unk_10[4];
    u8 unk_14[4];
};

extern "C" {
void func_0205fb5c(void *a, s32 index, Param *param);
int func_020641f8(Buffers *self, int count, u16 *indices);
int func_020641a8(Buffers *self, int size, u8 *data);
void func_02063e90(Buffers *self);
int func_0205d1f0(Pool *self, int index, Param *param, int count, int indexCount);
}

int func_0205d1f0(Pool *self, int index, Param *param, int count, int indexCount) {
    u32 flags;
    u32 stride;
    u32 command;
    u32 size;
    int primitive;
    Geometry *item;
    Geometry *geo;
    u32 *p;

    if (indexCount < 0) {
        indexCount = 0;
    }
    flags   = 1;
    stride  = 0xC;
    command = 0x23;
    switch (param->format) {
        case 1:
            if (param->colored) {
                flags |= 0x100;
                stride += 4;
                command = 0x2320;
            }
            if (param->texture != 0) {
                flags |= 0x8000;
                stride += 4;
                command = (command << 8) | 0x22;
            }
            break;
        case 2:
        case 3:
            flags |= 0x10;
            stride += 4;
            command = 0x2321;
            if (param->texture != 0) {
                flags |= 0x8000;
                stride += 4;
                command = 0x232122;
            }
            break;
    }
    size = stride * count;
    if (indexCount <= 0) {
        size += 12;
    }
    if (param->type == 0) {
        primitive = 0;
    } else if (param->type == 5) {
        primitive = 2;
    } else if (param->type == 1) {
        primitive = 1;
    } else {
        return 0;
    }
    item = self->items[index];
    if (item == 0) {
        item = new Geometry;
        if (item == 0) {
            return 0;
        }
        func_020101b4(&item->infoData, 0, 0x30);
        func_020101b4(item->unk_74, 0, 0x20);
        func_020101b4(&item->descData, 0, 0x20);
        item->info         = 0;
        item->unk_38       = 0;
        item->desc         = 0;
        item->unk_40       = 0;
        self->items[index] = item;
        geo                = self->items[index];
        if (indexCount > 0) {
            if (func_020641f8(geo, indexCount, 0) == 0) {
                goto fail;
            }
        }
        if (func_020641a8(geo, size, 0)) {
        } else {
            goto fail;
        }
    } else {
        geo = item;
        if (item->dataSize < size || (indexCount > 0 && (u32) item->indexCount < (u32) indexCount)) {
            return 0;
        }
        if (item->indexCount > 0) {
            count = func_02000e44(item->dataSize, item->desc->stride << 12);
        } else {
            count = func_02000e44(item->dataSize - 12, item->desc->stride << 12);
        }
    }
    func_0205fb5c(self->unk_14, index, param);
    geo->info         = &item->infoData;
    geo->unk_40       = item->unk_74;
    geo->desc         = &item->descData;
    geo->info->type   = param->type;
    geo->info->unk_20 = param->unk_10;
    geo->desc->flags  = flags;
    geo->desc->stride = stride;
    p                 = geo->data;
    if (geo->indices == 0) {
        p[0]          = 0x40;
        p[1]          = primitive;
        geo->dataUsed = 0;
        p += 2;
    } else {
        geo->indexUsed = 0;
        geo->dataUsed  = stride;
    }
    {
        u32 step = stride >> 2;
        while (count != 0) {
            *p = command;
            p += step;
            count--;
        }
    }
    return 1;
fail:
    if (item != 0) {
        func_02063e90(item);
        func_0204e410(item);
    }
    self->items[index] = 0;
    return 0;
}
