/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 type; s64 value; } V;
void func_01ffe694(void *, s64);

void func_0202b6b4(void *arg0, V *arg1) {
    func_01ffe694(arg0, arg1->value);
}
