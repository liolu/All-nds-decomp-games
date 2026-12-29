/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[9];
    u8 type;
    u8 variant;
} Kind;

typedef struct {
    u8 unk_00[0x14];
    s32 unk14;
} Model;

typedef struct {
    Kind *kind;
    u8 unk_04[0x4C];
    Model *model;
} Actor;

s32 func_0208e27c(s32, s32);

void func_0208e158(Actor *arg0) {
    s32 id = -1;

    switch (arg0->kind->type) {
        case 0:
        case 5:
        case 7:
            if (arg0->kind->variant == 7) {
                id = 0x13;
            } else if (arg0->kind->variant < 7u) {
                id = arg0->kind->variant + 5;
            }
            break;
        case 1:
            if (arg0->kind->variant == 7) {
                id = 0x14;
            } else {
                switch (arg0->kind->variant) {
                    case 2:
                        id = 0x12;
                        break;
                    case 0:
                    case 5:
                    default:
                        id = 0x11;
                        break;
                }
            }
            break;
        case 2:
            switch (arg0->kind->variant) {
                case 0:
                    id = 13;
                    break;
                case 1:
                    id = 14;
                    break;
                case 2:
                    id = 15;
                    break;
                case 5:
                    id = 16;
                    break;
                case 3:
                case 4:
                default:
                    id = 13;
                    break;
            }
            break;
        case 3:
            id = 12;
            break;
        case 4:
            id = 0x16;
            break;
        case 6:
            id = 0x15;
            break;
        default:
            return;
    }
    if (id >= 0) {
        func_0208e27c(id, arg0->model->unk14);
    }
}
