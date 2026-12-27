#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} S;
void func_02130910(S *);
void func_020b0998(S *arg0) {
    S s;
    func_02130910(&s);
    *arg0 = s;
}
