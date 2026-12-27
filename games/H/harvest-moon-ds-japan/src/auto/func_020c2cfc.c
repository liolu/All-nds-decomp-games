#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} S;
void func_02148b14(S *);
void func_020c2cfc(S *arg0) {
    S s;
    func_02148b14(&s);
    *arg0 = s;
}
