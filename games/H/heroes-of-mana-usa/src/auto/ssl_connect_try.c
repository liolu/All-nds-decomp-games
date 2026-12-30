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

s32 ssl_connect_try(O *arg0) {
    s32 temp_r0;
    T *temp_r4;

    temp_r4 = arg0->f0c;
    send_client_hello();
    while (1) {
        temp_r0 = parse_record(arg0);
        if (temp_r0 == 9) {
            return 1;
        }
        if (temp_r0 == 4 || temp_r4->f31 != 0) {
            break;
        }
    }
    if (temp_r4->f31 != 0) {
        create_key_block(temp_r4);
        if (mustget_change_cipher_spec_and_finished(arg0) != 0) {
            return 1;
        }
        send_change_cipher_spec_and_finished(arg0);
    } else {
        send_client_key_exchange(arg0);
        create_master_secret(temp_r4);
        if (temp_r4->f30 != 0) {
            cache_session(temp_r4, arg0->f1c, arg0->f18);
        }
        create_key_block(temp_r4);
        send_change_cipher_spec_and_finished(arg0);
        if (mustget_change_cipher_spec_and_finished(arg0) != 0) {
            return 1;
        }
    }
    temp_r4->f455 = 8;
    return 0;
}
