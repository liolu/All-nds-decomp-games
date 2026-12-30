/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void CPSi_TcpListenRaw(void *);
void CPSi_sha1_init(void *);
void CPSi_md5_init(void *);
s32 ssl_listen_try(void *);
void CPSi_TcpShutdownRaw(void *);
void CPSi_SslListen(u8 *p) {
    u8 *q = *(u8 **) (p + 0xc);
    for (;;) {
        CPSi_TcpListenRaw(p);
        q[0x455]             = 0;
        *(s32 *) (q + 0x1d4) = 0;
        q[0x454]             = 1;
        CPSi_sha1_init(q + 0x2ec);
        CPSi_md5_init(q + 0x3a4);
        if (ssl_listen_try(p) == 0) {
            q[0x455] = 8;
            return;
        }
        CPSi_TcpShutdownRaw(p);
        *(u16 *) (p + 0x18) = *(u16 *) (p + 0x1a);
        *(u32 *) (p + 0x1c) = *(u32 *) (p + 0x20);
    }
}
