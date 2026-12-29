/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[9];
    u8 type;
} Entity;

typedef struct {
    Entity *entity;
    u8 unk_04[0x1E4];
} Slot;

typedef struct {
    u8 unk_00[0x130];
    Slot slots[0x10];
} Obj;

void func_0208509c(Slot *);

void func_02085018(Obj *arg0) {
    u8 i;

    for (i = 0; i < 0x10; i++) {
        if (arg0->slots[i].entity != NULL) {
            switch (arg0->slots[i].entity->type) {
                case 9:
                case 10:
                case 15:
                case 16:
                    break;
                default:
                    func_0208509c(&arg0->slots[i]);
                    break;
            }
        }
    }
}
