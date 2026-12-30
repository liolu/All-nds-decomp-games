/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 parse_record(void *);
s32 send_server_hello(void *);
void create_key_block(s32);
void send_change_cipher_spec_and_finished(void *);
s32 mustget_change_cipher_spec_and_finished(void *);

s32 ssl_listen_try(u8 *a) {
    if (parse_record(a) != 1) {
        return 1;
    }
    if (send_server_hello(a) != 0) {
        create_key_block(*(s32 *) (a + 0xc));
        send_change_cipher_spec_and_finished(a);
        if (mustget_change_cipher_spec_and_finished(a) != 0) {
            return 1;
        }
    } else {
        if (parse_record(a) != 5) {
            return 1;
        }
        if (mustget_change_cipher_spec_and_finished(a) != 0) {
            return 1;
        }
        send_change_cipher_spec_and_finished(a);
    }
    return 0;
}
