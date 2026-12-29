/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 w[9];
} Copy36;

typedef struct {
    u8 unk_00[0x28];
    Copy36 pose;
    u8 pad4C[0xC];
} Part;

typedef struct {
    u8 unk0;
    u8 index;
} Id;

typedef struct {
    u8 unk_00[0x10];
    s32 unk10;
    Id *id;
} Model;

typedef struct {
    Model *model;
    u8 unk_04[0x94];
    u8 unk98;
    u8 unk_99[0xA];
    u8 unkA3;
    u8 unk_a4[0x1D];
    u8 part;
    u8 unk_c2[6];
    Copy36 pose;
} Entity;

void func_02075608(s32);
s32 func_02075330(s32);
extern Part *data_021402e8;
extern Entity *data_027e000c;

s32 func_02075738(s32 arg0, s32 arg1) {
    Entity *entity = data_027e000c;
    Model *model   = entity->model;
    s32 offset;
    Part *part;

    if (model->unk10 != 0) {
        if (entity->unkA3 != 0 && 0x1000 / arg1 - 1 != entity->unk98) {
            entity->unkA3--;
            return 0;
        }
        if (entity->part != 0) {
            offset = model->id->index;
            offset = offset * sizeof(Part);
            part   = (Part *) ((u32) data_021402e8 + offset);
            if (part != 0) {
                part[entity->part].pose = entity->pose;
            }
        }
        func_02075608(arg1);
        entity = data_027e000c;
        if (entity->part != 0) {
            offset = entity->model->id->index;
            offset = offset * sizeof(Part);
            part   = (Part *) ((u32) data_021402e8 + offset);
            if (part != 0) {
                entity->pose = part[entity->part].pose;
            }
        }
        return func_02075330(arg0);
    }
    return 0;
}
