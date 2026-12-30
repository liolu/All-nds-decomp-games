/* compiler: 1.2/sp3 */
#include "m2c.h"

void Movie_CallStreamVirtual14(void **stream) {
    (*(void (**)(void *))(*(u8 **) stream + 0x14))(stream);
}
