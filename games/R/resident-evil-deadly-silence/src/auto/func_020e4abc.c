/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    void (*func)(void *);
    void *obj;
} Callback;

extern Callback data_02152590;
extern volatile s32
    data_02152580; // volatile: svm_lock_level, declared volatile in the public CRI code (svm.c of crowded-street/3s-decomp)
extern volatile s32 data_02152584; // volatile: svm_locking_type, same file
extern char data_02130784[];
void func_020e4a28(char *, ...);

void func_020e4abc(s32 arg0) {
    if (data_02152590.func == 0) {
        return;
    }
    data_02152580--;
    if (data_02152580 == 0) {
        if (data_02152584 != arg0) {
            func_020e4a28(data_02130784, data_02152584, arg0);
        }
        data_02152584 = 0;
    }
    data_02152590.func(data_02152590.obj);
}
