#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} S;
void func_02146f58(S *);
void func_020c19fc(S *arg0) {
    S s;
    func_02146f58(&s);
    *arg0 = s;
}
