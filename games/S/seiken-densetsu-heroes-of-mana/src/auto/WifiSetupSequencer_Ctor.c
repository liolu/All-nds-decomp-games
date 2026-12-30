/* compiler: 2.0/sp1 */
#include "m2c.h"

extern u8 sSequencerVtable[];

void WifiSetupSequencer_Ctor(u8 *sequencer, s32 subsystem1, s32 subsystem2, s32 subsystem3, s32 subsystem4, s32 subsystem5,
                             s32 subsystem6, s32 subsystem7, s32 subsystem8) {
    *(u8 **) sequencer          = sSequencerVtable;
    *(s32 *) (sequencer + 0x28) = 0;
    *(s32 *) (sequencer + 0x2C) = 0;
    *(s32 *) (sequencer + 0x30) = 0;
    *(s32 *) (sequencer + 4)    = subsystem1;
    *(s32 *) (sequencer + 8)    = subsystem2;
    *(s32 *) (sequencer + 0xC)  = subsystem3;
    *(s32 *) (sequencer + 0x10) = subsystem4;
    *(s32 *) (sequencer + 0x14) = subsystem5;
    *(s32 *) (sequencer + 0x18) = subsystem6;
    *(s32 *) (sequencer + 0x1C) = subsystem7;
    *(s32 *) (sequencer + 0x24) = subsystem8;
}
