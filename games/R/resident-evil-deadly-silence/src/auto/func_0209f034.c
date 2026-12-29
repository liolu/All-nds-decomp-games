/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    s32 offset;
    u8 unk_08[0xF];
    u8 count;
} Resource;
typedef struct {
    u8 unk_00[0xC];
    Resource *resource;
} Model;
typedef struct {
    u8 unk_00[0xF2C];
    Model **model;
} Game;

void func_0200e66c(void *, u32);
void func_0200e6c0(void *, u32);
extern Game data_0214ccc0;

void func_0209f034(u32 digit) {
    Resource *resource;
    void *model;
    u32 count;
    u32 i;

    if (digit > 9) {
        digit = 9;
    }
    resource = (*data_0214ccc0.model)->resource;
    model    = (u8 *) resource + resource->offset;
    count    = resource->count;
    func_0200e66c(model, 0);
    digit++;
    for (i = 1; i < count; i++) {
        if (i == digit) {
            func_0200e66c(model, i);
        } else {
            func_0200e6c0(model, i);
        }
    }
}
