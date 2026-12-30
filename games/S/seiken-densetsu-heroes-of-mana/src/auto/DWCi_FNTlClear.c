/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef void (*Fn18)(void *, s32);

typedef struct Obj {
    u8 pad[0x18];
    Fn18 fn;
} Obj;

void DWCi_FNTlClear(Obj *text, s32 color) {
    text->fn(text, color);
}
