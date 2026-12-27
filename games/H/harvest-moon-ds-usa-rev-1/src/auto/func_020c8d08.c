#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} S;
void func_02147394(S *);
void func_020c8d08(S *arg0) {
    S s;
    func_02147394(&s);
    *arg0 = s;
}
