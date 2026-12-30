#include "m2c.h"

void func_020c2404(void);
void func_020c24cc(void);
void func_020c24e4(void);

void func_020cd074(int flag) {
    if (flag) {
        func_020c2404();
        func_020c24e4();
    } else {
        func_020c24cc();
        func_020c2404();
    }
}
