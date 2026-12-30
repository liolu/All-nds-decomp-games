/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u8 _Z13CurrentActionPK14ActionIterator(void *iterator) {
    u32 action;
    u8 *actionPtr;

    actionPtr = M2C_FIELD(iterator, u8 **, 8);
    if (actionPtr != NULL) {
        action = *actionPtr & 0x1F;
    } else {
        action = 0;
    }
    return action;
}
