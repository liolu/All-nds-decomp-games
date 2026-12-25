/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0204e454 */
#include "m2c.h"

extern "C" void *func_02020308(void *ptr);
extern "C" void func_0202088c(void *heap, void *ptr);

extern "C" void func_0204e454(void *ptr) throw() {
    void *heap = func_02020308(ptr);
    if (heap == NULL) {
        return;
    }
    func_0202088c(heap, ptr);
}
