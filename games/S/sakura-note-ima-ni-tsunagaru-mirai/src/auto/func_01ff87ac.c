/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct Script {
    u8 pad0[8];
    struct Script *next;
    u8 padC[4];
    u8 key[0xE4];
    u32 hash;
} Script;

u32 func_0202b25c(void *name);
Script *func_01ff8750(u32 hash);
s32 func_0202b03c(void *key, void *name);

Script *func_01ff87ac(void *name) {
    Script *node;
    u32 hash;

    if (name == 0) {
        return 0;
    }
    hash = func_0202b25c(*(void**)name);
    for (node = func_01ff8750(hash); node != 0; node = node->next) {
        if (node->hash == hash) {
            if (func_0202b03c(node->key, name) == 1) {
                return node;
            }
        } else if (node->hash > hash) {
            return 0;
        }
    }
    return 0;
}
