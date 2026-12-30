/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 type : 5;
    u32 subType : 3;
    u32 value : 8;
    u32 valueHigh : 8;
} EtcPacket;
typedef struct {
    u32 pad : 13;
    u32 t : 2;
} AttackRangeBits;
typedef struct {
    u32 pad : 9;
    u32 f : 10;
} AttackSoundBits;
typedef struct {
    u8 pad[4];
    AttackRangeBits t;
    u8 pad2[8];
    AttackSoundBits u;
} AttackSoundView;
void SetTrsDataForEtc(void *, s32);
void Ring_SoundEffect(void);

void WazaRingSound(s32 attackNo) {
    EtcPacket packet;
    AttackSoundView *entry;
    if (attackNo != 0) {
        if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
            packet.type      = 8;
            packet.subType   = 2;
            packet.value     = attackNo;
            packet.valueHigh = attackNo / 256;
            SetTrsDataForEtc(&packet, 4);
        }
        entry = (AttackSoundView *) ((u8 *) gGameData->attackParams + 8 + attackNo * 0x14);
        if (entry->t.t != 0 && entry->t.t != 1) {
        } else if (entry->u.f != 0) {
            Ring_SoundEffect();
        }
    }
}
