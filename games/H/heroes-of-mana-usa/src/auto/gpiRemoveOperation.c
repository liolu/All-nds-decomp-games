/* compiler: 1.2/sp3 */
#include "m2c.h"

void gpiDestroyOperation(void **, void *);

void gpiRemoveOperation(void **connection, void *operation) {
    u8 *iconnection;
    u8 *node;
    u8 *prev;

    iconnection = *connection;
    prev        = NULL;
    node        = *(u8 **) (iconnection + 0x424);
    if (node == NULL) {
        return;
    }
    do {
        if (node == operation) {
            if (prev == NULL) {
                *(u8 **) (iconnection + 0x424) = *(u8 **) (node + 0x20);
            } else {
                *(u8 **) (prev + 0x20) = *(u8 **) (operation + 0x20);
            }
            gpiDestroyOperation(connection, operation);
            return;
        }
        prev = node;
        node = *(u8 **) (node + 0x20);
    } while (node != NULL);
}
