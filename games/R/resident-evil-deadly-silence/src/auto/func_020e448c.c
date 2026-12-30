/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 func;
    s32 obj;
} Callback;

extern volatile s32
    data_0215257c; // volatile: svm_init_level, declared volatile in the public CRI code (svm.c of crowded-street/3s-decomp)
extern Callback data_02152588;
void func_020e451c(void);

void func_020e448c(void) {
    data_0215257c--;
    if (data_0215257c != 0) {
        return;
    }
    func_020e451c();
    __builtin__clear(&data_02152588, sizeof(data_02152588));
}
