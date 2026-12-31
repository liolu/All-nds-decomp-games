/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct {
    u32 name;
    u16 kind;
    u16 count;
    u32 ids;
    u32 code;
    u32 size;
    u32 flags;
} Def;

s32 func_01ff8d48(void *p, s32 count);
s32 func_01ff8d6c(void *p, s32 count);
s32 func_01ff8d9c(void *p, s32 count);

s32 func_01ff8cc4(void *self, Def *def, s32 swap) {
    if (swap == 1) {
        func_01ff8d6c(&def->name, 1);
        func_01ff8d48(&def->kind, 1);
        func_01ff8d48(&def->count, 1);
        func_01ff8d6c(&def->ids, 1);
        func_01ff8d6c(&def->code, 1);
        func_01ff8d6c(&def->size, 1);
        func_01ff8d9c(&def->flags, 1);
    }
    if (def->name != 0) {
        def->name += (u32) def;
    }
    if (def->ids != 0) {
        def->ids += (u32) def;
        if (swap == 1) {
            func_01ff8d48((void *) def->ids, def->count);
        }
    }
    if (def->code != 0) {
        def->code += (u32) def;
        if (swap == 1) {
            func_01ff8d48((void *) def->code, def->size);
        }
    }
    return 1;
}
