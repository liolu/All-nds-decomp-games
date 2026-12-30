/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 parse_record(s32);
s32 mustget_change_cipher_spec_and_finished(s32 ssl) {
    if (parse_record(ssl) != 7) {
        return 1;
    }
    if (parse_record(ssl) != 6) {
        return 1;
    }
    return 0;
}