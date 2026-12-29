#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
} Obj;

void func_020ba93c(void);

void func_020baf38(void) {
    ((Obj *) data_027e000c)->unk_91 = 1;
    func_020ba93c();
}
