/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 create_key_block(void *);
s32 create_master_secret(void *);
s32 decrypt_premaster_secret(void *, s32, s32);
s32 cache_session(void *, s32, s32);

void rcv_client_key_exchange(void *ssl, s32 message) {
    decrypt_premaster_secret(ssl, message, M2C_FIELD(ssl, s32 *, 0x81C));
    create_master_secret(ssl);
    cache_session(ssl, 0, 0);
    create_key_block(ssl);
    M2C_FIELD(ssl, s8 *, 0x455) = 5;
}
