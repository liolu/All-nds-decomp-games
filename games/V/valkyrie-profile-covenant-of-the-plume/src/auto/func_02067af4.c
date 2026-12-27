/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct SoundHandle SoundHandle;

void func_0200580c(void *lock);
void func_02005890(void *lock);
void func_0204c0bc(SoundHandle *handle);
void func_0204c1e4(SoundHandle *handle, s32 volume, s32 frames);
extern s32 data_020bd6e8[];
extern SoundHandle *data_020bd724[];
extern u8 data_020bd72c[];

void func_02067af4(s32 arg0, s32 arg1) {
    if (data_020bd6e8[14] == 0) {
        return;
    }
    func_0200580c(data_020bd72c);
    func_0204c1e4(data_020bd724[arg0], 0, arg1 * 0x10);
    func_0204c0bc(data_020bd724[arg0]);
    func_02005890(data_020bd72c);
}
