/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0201fa10 */
#include "m2c.h"

extern "C" {

typedef void (*Destructor)(void *object);

extern void func_0201fbf0(void);

void func_0201fa10(void *array, unsigned int count, unsigned int size, Destructor destroy) {
    if (destroy != 0) {
        char *object = (char *) array + count * size;

        try {
            while (count != 0) {
                object -= size;
                destroy(object);
                count--;
            }
        } catch (...) {
            try {
                while (--count != 0) {
                    object -= size;
                    destroy(object);
                }
            } catch (...) {
                func_0201fbf0();
            }
            throw;
        }
    }
}
}
