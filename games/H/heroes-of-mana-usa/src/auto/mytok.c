/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s8 *sMyTokPos;

s8 *mytok(s8 *str, s32 delimiter) {
    s8 *ptr;
    s8 c;
    s8 *token;

    if (str != 0) {
        sMyTokPos = str;
    }
    token = sMyTokPos;
    goto check;
loop:
    sMyTokPos += 1;
check:
    ptr = sMyTokPos;
    c   = *ptr;
    if (c != 0 && c != delimiter) {
        goto loop;
    }
    if (ptr == token) {
        token = 0;
    }
    if (c == 0) {
        return token;
    }
    sMyTokPos += 1;
    *ptr = 0;
    return token;
}
