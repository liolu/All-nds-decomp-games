#include "m2c.h"
#include "ov121_state.h"
typedef struct {
    u8 pad[0x588];
    WirelessNameSprite nameSprites[4][8];
} PeerNameSpriteRows;
extern PeerNameSpriteRows sWirelessPeerList;
void Wireless_ClearPeerNameSprites(s32 row) {
    s32 i;
    for (i = 0; i < 8; i++) {
        sWirelessPeerList.nameSprites[row][i].attr01 = 0x200;
        sWirelessPeerList.nameSprites[row][i].attr2  = 0;
    }
}
