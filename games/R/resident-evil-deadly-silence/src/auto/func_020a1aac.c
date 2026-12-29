/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 key;
    s16 subkey;
    u8 unk_04[0x34];
} Entry;
typedef struct {
    u8 unk_00[0x80];
    Entry entries[67];
    u8 padf28[8];
    u8 count;
} Game;
typedef struct {
    u8 unk_00[0x14];
    s32 *data;
    u8 unk_18[0x14];
} Room;
typedef struct {
    u8 current;
    u8 unk_01[0x53];
    Room rooms[1];
} Stage;
typedef struct {
    u8 unk_00[0x7AC];
    Stage *stage;
} Loader;
typedef struct {
    u8 stage, room, scene;
} Position;

u8 func_020a1834();
void func_020a0864();
void func_020a0948();
s32 func_02088648();
void func_020880bc();
void func_02088080();
s32 func_020a4e0c();
void func_020a0dec();
extern Position data_0213ad98;
extern Loader data_0214bcc0;
extern Game data_02143cc0;

void func_020a1aac(void) {
    s32 i;

    if (*data_0214bcc0.stage->rooms[data_0213ad98.scene].data == 0) {
        data_02143cc0.count = 0;
        return;
    }
    data_0214bcc0.stage->current = func_020a1834(*data_0214bcc0.stage->rooms[data_0213ad98.scene].data);
    func_020a0864();
    func_020a0948();
    if (func_02088648() != 0) {
        func_020880bc();
        func_02088080();
    } else if (func_020a4e0c(data_0213ad98.stage, data_0213ad98.room, data_0213ad98.scene) == 0) {
        func_020a0dec();
    }
    if ((data_0213ad98.stage == 3 || data_0213ad98.stage == 0x10) && data_0213ad98.room == 9 && data_0213ad98.scene == 1) {
        for (i = 0; i < 3; i++) {
            data_02143cc0.entries[i].key = (u8) data_02143cc0.entries[i].key;
        }
    }
}
