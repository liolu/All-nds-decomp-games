#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa6];
    s16 unk_a6;
} Obj;

void func_0202be2c(void);

void func_0202f834(void) {
    ((Obj *) data_027e000c)->unk_a6 = 0;
    func_0202be2c();
}
