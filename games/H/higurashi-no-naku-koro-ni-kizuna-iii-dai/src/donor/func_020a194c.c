/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* BattleHitDescriptor_DisableByActor from https://github.com/aricloverEXTRA/PartnersInTimeDECOMP src/battle/battle_hit.c
 * (license: none), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef struct BattleHitDescriptor BattleHitDescriptor;
typedef struct BattleHitRecord BattleHitRecord;
typedef void (*BattleHitRecordCallback)(BattleHitRecord *record);
typedef BattleHitRecordCallback BattleHitCallback;
struct BattleHitDescriptor {
    BattleHitDescriptor *next;
    BattleHitCallback callback;
    u16 source_id;
    u16 target_id;
    union {
        u16 flags;
        struct {
            u16 hit_kind : 6;
            u16 active : 1;
            u16 skip_mario : 1;
            u16 skip_luigi : 1;
            u16 status_id : 7;
        } flag_bits;
    };
    s8 status_chance;
    s8 status_magnitude;
};
struct BattleHitRecord {
    u16 source_id;
    u16 target_id;
    s16 x;
    s16 y;
    s16 z;
    s16 kind;
    s8 status_id;
    s8 status_chance;
    s8 status_magnitude;
    u8 padding_0f;
    BattleHitRecordCallback callback;
};
extern void func_02095bfc(BattleHitDescriptor *descriptor);
extern void func_020a194c(int actor_id);
extern BattleHitDescriptor *func_02095f70(u16 actor_id);
BattleHitDescriptor *func_02095f70(u16 actor_id);
void func_020a194c(int actor_id) {
    func_02095bfc(func_02095f70((u16) actor_id));
}
void func_02095bfc(BattleHitDescriptor *descriptor);
