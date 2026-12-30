/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 p0[0x30];
    u8 f30;
    u8 f31;
    u8 p1[0x423];
    u8 f455;
} T;
typedef struct {
    u8 p0[0xc];
    T *f0c;
    u8 p1[8];
    u16 f18;
    u8 p2[2];
    s32 f1c;
} O;

extern s32 mustget_change_cipher_spec_and_finished(O *);
extern void send_client_key_exchange(O *);
extern void send_client_hello(void);
extern void send_change_cipher_spec_and_finished(O *);
extern s32 parse_record(O *);
extern void create_key_block(T *);
extern void create_master_secret(T *);
extern void cache_session(T *, s32, u16);

s32 ssl_connect_try(O *socket) {
    s32 messageType;
    T *ssl;

    ssl = socket->f0c;
    send_client_hello();
    while (1) {
        messageType = parse_record(socket);
        if (messageType == 9) {
            return 1;
        }
        if (messageType == 4 || ssl->f31 != 0) {
            break;
        }
    }
    if (ssl->f31 != 0) {
        create_key_block(ssl);
        if (mustget_change_cipher_spec_and_finished(socket) != 0) {
            return 1;
        }
        send_change_cipher_spec_and_finished(socket);
    } else {
        send_client_key_exchange(socket);
        create_master_secret(ssl);
        if (ssl->f30 != 0) {
            cache_session(ssl, socket->f1c, socket->f18);
        }
        create_key_block(ssl);
        send_change_cipher_spec_and_finished(socket);
        if (mustget_change_cipher_spec_and_finished(socket) != 0) {
            return 1;
        }
    }
    ssl->f455 = 8;
    return 0;
}
