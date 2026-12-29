#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xf3];
    s8 unk_187;
} Obj;

void func_02035b4c(void);

void func_0203996c(void) {
    if (((Obj *) data_027e000c)->unk_93 == 0) {
        ((Obj *) data_027e000c)->unk_187 = 0xA;
    }
    func_02035b4c();
}
