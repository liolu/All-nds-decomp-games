/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct N {
    u8 p0[0xc];
    s32 f0c;
    s32 f10;
    struct N *next;
} N;
typedef struct {
    u8 p0[0x438];
    N *head;
    N *tail;
} H;

extern void gpiCallCallback(H **, N *);

s32 gpiProcessCallbacks(H **connection, s32 blockingOperationId) {
    H *iconnection;
    N *listHead;
    N *listTail;
    N *prev;
    N *nextNode;
    N *next2;
    N *data;

    iconnection = *connection;
    if (blockingOperationId != 0) {
        listHead          = iconnection->head;
        listTail          = iconnection->tail;
        prev              = NULL;
        iconnection->head = NULL;
        data              = listHead;
        iconnection->tail = NULL;
        if (listHead != NULL) {
            do {
                nextNode = data->next;
                if ((data->f10 == blockingOperationId) || (data->f0c == 1)) {
                    if (prev != NULL) {
                        prev->next = nextNode;
                    } else {
                        listHead = nextNode;
                    }
                    if (listTail == data) {
                        listTail = prev;
                    }
                    gpiCallCallback(connection, data);
                } else {
                    prev = data;
                }
                data = nextNode;
            } while (nextNode != NULL);
        }
        if (iconnection->head != NULL) {
            iconnection->tail->next = listHead;
            iconnection->tail       = listTail;
        } else {
            iconnection->head = listHead;
            iconnection->tail = listTail;
        }
        return 0;
    }
    data = iconnection->head;
    if (data != NULL) {
        do {
            iconnection->head = NULL;
            iconnection->tail = NULL;
            if (data != NULL) {
                do {
                    next2 = data->next;
                    gpiCallCallback(connection, data);
                    data = next2;
                } while (next2 != NULL);
            }
            data = iconnection->head;
        } while (data != NULL);
    }
    return 0;
}
