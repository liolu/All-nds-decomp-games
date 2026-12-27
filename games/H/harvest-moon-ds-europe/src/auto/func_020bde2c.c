#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} S;
void func_0213cdc4(S *);
void func_020bde2c(S *arg0) {
    S s;
    func_0213cdc4(&s);
    *arg0 = s;
}
