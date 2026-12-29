/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Part {
    u8 done;
    u8 flags;
    u8 delay;
    u8 timer;
} Part;

typedef struct Anim {
    s32 frame;
} Anim;

typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;

typedef struct Entity {
    Model *model;
    u8 unk_04[5];
    u8 unk_09;
    u8 unk_0a[0x89];
    u8 step;
    u8 unk_94[4];
    u8 unk_98;
    u8 unk_99[8];
    u8 unk_A1;
    u8 frame;
    u8 unk_A3;
    u8 unk_a4[0xD8];
    u8 work[8];
} Entity;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern RandContext data_027e0064;
void func_020ba6f4(u8 a);
void func_020ba93c(void);
void func_020bb6ec(u32 anim);

static inline u32 Rand32(RandContext *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

void func_020bb2b8(void) {
    switch (((Entity *) data_027e000c)->step) {
        case 0:
            ((Entity *) data_027e000c)->step   = 1;
            ((Entity *) data_027e000c)->unk_A1 = 0;
            ((Entity *) data_027e000c)->frame  = 0;
            ((Entity *) data_027e000c)->unk_A3 = 0;
            ((Entity *) data_027e000c)->unk_98 = 7;
            func_020bb6ec(0x8000);
            ((Part *) ((Entity *) data_027e000c)->work)->delay = (Rand32(&data_027e0064, 0) & 0x38) + 0x40;
            func_020ba93c();
            break;
        case 1:
            ((Part *) ((Entity *) data_027e000c)->work)->delay--;
            if (((Part *) ((Entity *) data_027e000c)->work)->delay != 0) {
                func_020ba6f4(0);
                break;
            }
            ((Entity *) data_027e000c)->step   = 2;
            ((Entity *) data_027e000c)->unk_A1 = 5;
            ((Entity *) data_027e000c)->frame  = 0;
            ((Entity *) data_027e000c)->unk_A3 = 0;
            ((Entity *) data_027e000c)->unk_98 = 7;
            func_020bb6ec(0x8017);
            func_020ba93c();
        case 2:
            if (!(((Part *) ((Entity *) data_027e000c)->work)->done & 1)) {
                break;
            }
            ((Entity *) data_027e000c)->step   = 3;
            ((Entity *) data_027e000c)->unk_A1 = 6;
            ((Entity *) data_027e000c)->frame  = 0;
            ((Entity *) data_027e000c)->unk_A3 = 0;
            ((Entity *) data_027e000c)->unk_98 = 7;
            func_020bb6ec(0x8001);
        case 3:
            func_020ba6f4((((Entity *) data_027e000c)->unk_09 & 1) ^ 1);
            if (((Part *) ((Entity *) data_027e000c)->work)->done != 0) {
                ((Entity *) data_027e000c)->frame              = 0x14;
                ((Entity *) data_027e000c)->model->anim->frame = 0x14000;
            }
            break;
    }
}
