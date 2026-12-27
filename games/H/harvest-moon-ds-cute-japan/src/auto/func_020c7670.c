#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} S;
void func_021502c4(S *);
void func_020c7670(S *arg0) {
    S s;
    func_021502c4(&s);
    *arg0 = s;
}
