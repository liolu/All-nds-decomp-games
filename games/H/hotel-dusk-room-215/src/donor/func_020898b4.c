/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* BTLV_CORE_ClearStep from https://github.com/Project-Holon/aletheia src/game/ov093/btlv_core.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef s32 fx32;
typedef struct Strbuf {
    u16 capacity;
    u16 length;
    u32 magic;
    u16 chars[1];
} Strbuf;
struct FontInfo {
    u8 fontType;
    u8 lineHeight;
    u16 nullGlyphIndex;
    u8 defaultLeft;
    u8 defaultGlyphWidth;
    u8 defaultCharWidth;
    u8 encoding;
    u32 glyphBlockOffset;
    u32 widthBlockOffset;
    u32 mapBlockOffset;
};
struct GlyphInfo {
    u8 cellWidth;
    u8 cellHeight;
    u16 cellSize;
    s8 baseline;
    u8 maxCharWidth;
    u8 bitsPerPixel;
    u8 flags;
};
struct GlyphWidthTable {
    u8 defaultWidths[3];
    u8 pad3;
    u32 classOffset;
    u32 hashOffset;
    u32 chainOffset;
};
typedef void (*GlyphReadFunc)(const struct GfFont *font, u32 glyphIndex, void *dst, u8 *metrics);
typedef void (*GlyphDecodeFunc)(const u8 *src, u32 lastGroupBits, u16 *dst);
typedef u32 (*CharWidthFunc)(struct GfFont *font, u32 glyphIndex);
struct GfFont {
    u32 format;
    GlyphReadFunc readGlyph;
    GlyphDecodeFunc decodeGlyph;
    u8 *glyphData;
    u8 pad10[0x40];
    struct ArcFile *arc;
    u32 fileId;
    struct FontInfo info;
    CharWidthFunc getCharWidth;
    u16 missingGlyphIndex;
    u8 isFixedWidth;
    u8 pad73;
    struct GlyphInfo glyph;
    u16 lastGroupBits;
    u8 tilesWide;
    u8 tilesHigh;
    u32 arcBase;
    struct GlyphWidthTable *widthTable;
    u8 *charMap;
    u32 glyphDataOffset;
    void *scratch;
};
typedef int (*BtlvScuProc)(int *state, struct BtlvScu *scu);
typedef struct BtlvBallStates {
    u16 sideFlag;
    u16 ball[6];
} BtlvBallStates;
typedef struct BtlvScuWinSlide {
    struct BmpWin *win;
    int evA;
    int evB;
    int evADelta;
    int evBDelta;
    u8 state;
    u8 stepsLeft;
} BtlvScuWinSlide;
typedef struct BtlvScuMonSlot {
    struct BtlPokeParam *mon;
    struct BtlvScu *owner;
    u8 slotIdx;
    u8 viewPos;
    u8 isShown;
    u8 isActive;
} BtlvScuMonSlot;
typedef struct BtlvScuNamePlate {
    struct BtlvScu *scu;
    struct Bmp *bmp;
    u16 speciesId;
    u8 sideIdx;
    u8 bgPlane;
    u8 pokeId;
    u8 phase;
    u8 reserved0E[2];
    u8 *templatePixels;
    int slideX;
    int slideDx;
    u32 tile;
    u8 timer;
    u8 counter;
    u8 isShown : 1;
    u8 closeRequested : 1;
    u8 reserved23;
} BtlvScuNamePlate;
typedef struct BtlvScuNameGfx {
    u8 header[0x14];
    u8 *pixels;
} BtlvScuNameGfx;
typedef struct BtlvScuWazaRequest {
    u16 wazaId;
    int attackerPos;
    int defenderPos;
    u8 turnCount;
    u8 continueCount;
    int effectSeq;
} BtlvScuWazaRequest;
typedef union BtlvScuIntroState {
    struct {
        struct BtlPokeParam *mon;
        u8 monIdx;
        u8 side;
        u8 monId;
        u8 trainerIdx;
        u8 opponentClient;
    } single;
    struct {
        struct BtlPokeParam *mon[2];
        u8 monId[2];
        u8 monIdx[2];
        u8 side[2];
        u8 reserved14;
        u8 localSide;
    } dbl;

    struct {
        u8 side[2];
    } trainers;

    struct {
        struct BtlPokeParam *mon[2];
        u8 monIdx[2];
        u8 side[2];
        u8 monId[2];
        u8 aliveCount;
        u8 clientId;
    } pair;

    struct {
        struct BtlPokeParam *mon[3];
        u8 monIdx[3];
        u8 side[3];
        u8 monId[3];
        u8 aliveCount;
        u8 clientId;
    } triple;

    BtlvScuWazaRequest waza;
} BtlvScuIntroState;
typedef struct BtlvScu {
    struct BmpWin *msgWin;
    struct CharBuf *msgWinChars;
    struct BmpWin *nameWin;
    struct CharBuf *nameWinChars;
    u32 nameTile;
    u32 msgTile;
    struct PrintSys *printer;
    struct BmpWin *msgWinCopy;
    u8 lineIndex;
    u8 reserved21[3];
    void *fontMain;
    void *fontSub;
    void *taskSys;
    struct TextPrinter *msgStream;
    struct Strbuf *textBuf;
    struct Strbuf *wordBuf0;
    struct Strbuf *wordBuf1;
    u8 monTaskCount;
    u8 sendOutTaskCount;
    u8 withdrawTaskCount;
    u8 reserved43[5];
    BtlvScuMonSlot monSlots[6];
    BtlvScuNamePlate namePlates[2];
    void *nameGfxFile;
    BtlvScuNameGfx *nameGfx;
    BtlvScuProc preProc;
    BtlvScuProc mainProc;
    struct BtlvScu *procScu;
    int procState;
    BtlvScuIntroState intro;
    u8 reserved108[0x28];
    struct BtlvCore *core;
    struct BtlContext *context;
    struct BtlMonTable *monTable;
    u16 heapId;
    u8 msgKeepText;
    u8 msgStep;
    u8 clientIndex;
    u8 msgEnded;
    u8 reserved142[2];
    int msgStreamState;
    u16 msgWait;
    u16 msgWaitReload;
    u16 msgWaitEnd;
    u8 busyFlag;
    u8 phase;
    u8 quickMode;
    u8 reserved151[3];
    BtlvScuWinSlide slide;
    void **partySource;
    BtlvBallStates ballStates;
    u8 reserved17E[2];
} BtlvScu;
typedef struct BtlSlotChoices {
    struct BtlSideSlot *sideData;
    u8 pickCount;
    u8 slotState[6];
    u8 mode;
} BtlSlotChoices;
typedef struct BtlPickList {
    u8 slots[3];
    u8 positions[3];
    u8 count;
    u8 capacity;
    u8 locked;
} BtlPickList;
struct B_PlistHost {
    void *gameData;
    void *party;
    void *partnerParty;
    struct GfFont *font;
    u16 heapId;
    u16 pad12;
    u32 rule;
    int hasPartner;
    u8 isSecondTeam;
    u8 selected[2];
    u8 listType;
    u8 orderIndex;
    u8 pickIndex;
    u8 partyCount;
    u8 pad23;
    u16 itemId;
    u16 moveId;
    void *fadeContext;
    struct PaletteFade *palAnm;
    u32 cancelRequest;
    int exitRequest;
    u8 slotFlags[8];
    u32 seEnabled;
    void *syncFlagPtr;
    u8 order[4];
    u8 done;
    u8 pad4D[3];
};
typedef int (*BtlvCoreProc)(int *state, struct BtlvCore *core);
typedef int (*BtlvCoreStepFn)(struct BtlvCore *core, int *state, void *work);
struct BtlvMessage {
    u16 msgId;
    u8 param;
    u8 kind : 4;
    u8 argCount : 4;
    u32 args[8];
};
typedef struct BtlvCounterCmd {
    u32 current;
    u32 target;
    u32 commandWord;
    u32 mode;
} BtlvCounterCmd;
typedef struct BtlvBagWork {
    void *myItem;
    void *fontMain;
    int isComm;
    u16 heapId;
    u8 reserved0E[2];
    void *regulationRules;
    u8 pointCounter;
    u8 lastItem;
    u16 selectedItem;
    u8 selectedItemCost;
    u8 done;
    u8 reserved1A[2];
    struct MyItemSave *myItemSave;
    int skipPartyPrompt;
    int cursorPos;
    u8 buttonMode;
    u8 isWildBattle;
    u8 selectedItemPage;
    u8 reserved2B;
    u8 *auxViewHandle;
    s16 pocketCursorPos[4];
    s16 pocketScrollPos[4];
    int allowBag;
} BtlvBagWork;
typedef struct BtlvCoreTask {
    BtlvCoreProc preProc;
    BtlvCoreProc mainProc;
    struct BtlvCore *procCore;
    int procState;
    u8 work[0x80];
} BtlvCoreTask;
struct BtlvCore {
    struct BtlContext *context;
    struct BtlClient *client;
    struct BtlMonTable *monTable;
    u8 clientIndex;
    u8 reserved0D[3];
    int state;
    BtlvCoreStepFn stepFn;
    int stepState;
    BtlvCoreTask task;
    struct Strbuf *msgBuffer;
    void *fontMain;
    void *fontSub;
    u8 *actionCursor;
    struct BtlPokeParam *pokeParam;
    u32 pokeId;
    int actionResult;
    BtlvBagWork bag;
    struct B_PlistHost plist;
    BtlPickList *choiceFlags;
    BtlvCounterCmd counterCmd;
    struct BtlPokeParam **entry;
    u8 subStep;
    u8 canBack;
    u8 reserved176[2];
    void *taskList;
    struct BtlvScu *sceneUnit;
    struct BtlvAuxView *auxView;
    u16 heapId;
    u8 reserved186[2];
};
union SickCont {
    u32 raw;
    struct {
        u32 kind : 3;
        u32 paramLow : 6;
        u32 paramHigh : 6;
        u32 flags : 17;
    } byPart;
    struct {
        u32 kind : 3;
        u32 index : 6;
        u32 value : 16;
        u32 flagsWide : 7;
    } byValue;
    struct {
        u32 kind : 3;
        u32 skip : 12;
        u32 value : 16;
        u32 extra : 1;
    } wideParam;
    struct {
        u32 kind : 3;
        u32 skip : 22;
        u32 flag : 1;
        u32 extra : 6;
    } flagMid;
    struct {
        u32 kind : 3;
        u32 skip : 28;
        u32 flag : 1;
    } flagHigh;
    struct {
        u32 kind : 3;
        u32 index : 6;
        u32 extra : 23;
    } indexOnly;
};
struct MoveInfo {
    u16 id;
    u8 pp;
    u8 ppMax;
    u8 ppUp;
    union {
        u8 counters;
        struct {
            u8 counterLow : 4;
            u8 counterHigh : 4;
        };
    };
};
struct BattleMoveSlot {
    union {
        u16 halves[6];
        struct {
            struct MoveInfo cur;
            struct MoveInfo saved;
        };
    };
    u8 savedActive;
    u8 savedSpare;
};
struct StatStages {
    union {
        u8 stage[7];
        struct {
            s8 attack;
            s8 defense;
            s8 spAttack;
            s8 spDefense;
            u8 speed;
            s8 accuracy;
            s8 evasion;
        };
    };
};
struct BtlHitRecord {
    u16 moveId;
    u16 damage;
    union {
        u16 typeAndAttacker;
        struct {
            u8 moveType;
            u8 attackerId;
        };
    };
    union {
        u16 hitFlags;
        struct {
            u8 attackerPos;
            u8 hitFlagsHigh;
        };
    };
};
struct BtlPokeParam {
    struct PokemonParam *mon;
    struct PokemonParam *illusionMon;
    u32 exp;
    u16 species;
    u16 maxHp;
    u16 hp;
    u16 heldItem;
    u16 consumedItem;
    u16 baseAbility;
    u8 level;
    u8 partyIndex;
    u8 genderRatio;
    u8 baseForm : 5;
    u8 isTransformed : 1;
    u8 illusionActive : 1;
    u8 thresholdArmed : 1;
    union SickCont sickCont[36];
    u8 sickTurn[36];
    u8 foughtCount;
    u8 foughtIds[0x18];
    u8 padE9[0xee - 0xe9];
    u16 attack;
    u16 defense;
    u16 spAttack;
    u16 spDefense;
    u16 speed;
    u8 type1;
    u8 type2;
    u8 gender;
    u8 padFB;
    struct StatStages stages;
    u8 pad103[1];
    struct BattleMoveSlot moves[4];
    u16 ability;
    u16 weight;
    u8 moveCount;
    u8 form;
    u8 critStage;
    u8 usedMoveCount;
    u8 lastTargetPos;
    u8 pad145[1];
    u16 turnsOnField;
    u16 turnThreshold;
    u16 lastSelectedMoveId;
    u16 lastUsedMoveId;
    u16 moveStreak;
    u8 pad150[2];
    u8 lastMoveSlot;
    u8 turnFlags[2];
    u8 contFlags[2];
    u8 counters[5];
    struct BtlHitRecord hitHistory[3][6];
    u8 hitCount[3];
    u8 hitTurnIndex;
    u8 hitHistorySpare;
    u8 pad1F1[1];
    u16 substituteHp;
    u16 storedMoveId;
    u8 storedPokeId;
    u8 pad1F7;
};
typedef struct BtlPokeParam BtlPokeParam;
typedef struct {
    u64 seed;
    u64 mul;
    u64 add;
} BtlRngState;
struct BtlClientSet {
    u32 count;
    u8 ids[4];
};
union BtlAction {
    u32 raw;
    struct {
        u32 kind : 4;
        u32 rest : 28;
    } head;
    struct {
        u32 kind : 4;
        u32 targetPos : 3;
        u32 moveId : 16;
        u32 unused : 3;
        u32 slotFlag : 1;
        u32 rest : 5;
    } fight;
    struct {
        u32 kind : 4;
        u32 targetIndex : 3;
        u32 itemId : 16;
        u32 itemParam : 8;
        u32 rest : 1;
    } item;
    struct {
        u32 kind : 4;
        u32 posIndex : 3;
        u32 memberIndex : 3;
        u32 depleted : 1;
        u32 rest : 21;
    } change;
    struct {
        u32 kind : 4;
        u32 direction : 3;
        u32 rest : 25;
    } rotate;
};
typedef int (*BtlvScdStepFn)(int *state, struct BtlvAuxView *view);
typedef struct BtlvScdTask {
    BtlvScdStepFn openFn;
    BtlvScdStepFn waitFn;
    struct BtlvAuxView *view;
    int state;
} BtlvScdTask;
typedef struct BtlvTargetSet {
    u8 count;
    u8 altCount;
    u8 altKind;
    u8 viewPos[6];
} BtlvTargetSet;
typedef struct BtlvRotateCand {
    struct BtlPokeParam *pokeParam;
    u8 info[4];
} BtlvRotateCand;
typedef struct BtlvRotateSet {
    BtlvRotateCand cand[3];
    union BtlAction rotateAction;
    union BtlAction fightAction;
} BtlvRotateSet;
typedef struct BtlvAuxView {
    u8 pad00[8];
    void *fontMain;
    struct Strbuf *msgBuffer;
    struct BtlClient *client;
    struct PrintQueue *printQueue;
    u8 pad18[8];
    BtlvScdTask taskStack[4];
    int taskDepth;
    u8 pad64[4];
    BtlvScdStepFn reselectFn;
    struct BtlPokeParam *pokeParam;
    union BtlAction *action;
    int cursorIndex;
    u8 pad78[4];
    BtlvRotateSet *rotateSet;
    BtlvTargetSet targets;
    u8 targetChosen;
    u8 moveTargetKind;
    u8 canBack;
    s8 slideX;
    s8 slideY;
    s8 slideStep;
    u8 inputFlags;
    u8 viewParam;
    u8 clientSlot;
    union {
        u8 raw;
        struct {
            u8 step : 7;
            u8 active : 1;
        } bits;
    } status;
    u8 choiceStep;
    int choiceIndex;
    u32 result;
    struct BtlvCore *core;
    struct BtlMain *mainModule;
    struct BtlSide *pokeCon;
    struct BtlSideSlot *ownParty;
    u16 heapId;
    u8 padAE[2];
    struct BtlvInput *input;
} BtlvAuxView;
typedef struct VecFx32 {
    fx32 x, y, z;
} VecFx32;
typedef struct NetMemberRec {
    u8 ownMac[6];
    u8 peerMac[6];
    u8 netID;
    u8 active;
    u8 peerKey;
    u8 ownKey;
} NetMemberRec;
typedef struct NetTimingReq {
    u8 timingNo;
    u8 armed;
} NetTimingReq;
typedef struct GFLNetHandle {
    void *workBuf;
    u32 workSize;
    NetMemberRec *memberRec[9];
    NetTimingReq timingReq[8];
    u8 reserved3C[2];
    u16 notifiedMask;
    u16 memberMask;
    u8 reserved42[2];
    u16 connectFlags;
    u16 tag;
    u8 netID;
    u8 isRemote;
    u8 state;
    u8 pad4B[3];
    u8 joinPhase;
    u8 pad4F;
} GFLNetHandle;
struct BmpWin {
    u16 magic : 15;
    u16 is8bpp : 1;
    u8 bgLayer;
    u8 posX;
    u8 posY;
    u8 width;
    u8 height;
    u8 dispWidth;
    u8 dispHeight;
    u8 palette;
    u16 charOffset;
    struct Bmp *bmp;
};
typedef struct PaletteFade PaletteFade;
typedef struct {
    u32 value;
    u32 count;
} BtlFieldCountdown;
typedef struct {
    BtlFieldCountdown countdown;
    struct BtlEventFactor *effectHandle[8];
    union SickCont key[8];
    u32 elapsedTurns[8];
    u32 holderIds[8][6];
    u32 holderCount[8];
    u32 inUse[8];
} BtlFieldState;
typedef struct {
    u16 writeOffset;
    u8 overflowed;
    u8 reserved[5];
    u8 data[0xC00];
} BtlRecBuffer;
typedef struct {
    u8 *bytes;
    u32 size : 31;
    u32 failed : 1;
    u32 readPos[4];
    u32 lastRecord[4][16];
} BtlRecReader;
typedef struct {
    u8 used;
    u8 channelMask;
    u8 recordCount;
    u8 type : 6;
    u8 flag : 1;
    u8 full : 1;
    u8 data[60];
} BtlRecPacket;
typedef struct BtlClient BtlClient;
typedef int (*BtlClientStepFn)(BtlClient *, int *);
typedef int (*BtlClientSeqFn)(BtlClient *, int *, int *);
typedef int (*BtlClientTickFn)(BtlClient *);
typedef u32 (*BtlClientSubFn)(BtlClient *, u32 *);
typedef struct {
    u8 resultPending : 1;
    u8 commandIssued : 1;
    u8 moveSelected : 1;
    u8 requestSet : 1;
    u8 windowOpen : 1;
    u8 windowDone : 1;
    u8 reserved : 2;
} BtlClientFlags;
typedef union {
    u8 raw;
    BtlClientFlags bit;
} BtlClientFlagsUnion;
typedef struct {
    u8 state;
    u8 mode;
    u8 replaying : 1;
    u8 fadeStarted : 1;
    u8 fadeDone : 1;
    u8 advancePending : 1;
    u8 locked : 1;
    u8 disabled : 1;
    u8 rest : 2;
    u8 pad3;
    u16 confirmDelay;
    u16 current;
    u16 target;
    u16 maximum;
    u16 tick;
} BtlClientCounter;
typedef struct BtlClientRecvMon {
    struct BtlPokeParam *mon;
    u32 aux;
} BtlClientRecvMon;
struct BtlClient {
    struct BtlMain *main;
    struct BtlSide *side;
    struct BtlPokeParam *activeMon;
    union BtlAction *actionCursor;
    BtlRecBuffer *recBuffer;
    BtlRecReader *recReader;
    BtlClientCounter counter;
    u8 pad026[2];
    BtlClientTickFn tickFn;
    struct BtlClientSet defeatedClients;
    BtlFieldState *battleField;
    BtlRngState rngSave;
    void *netChannel;
    struct BtlvCore *view;
    struct BtlvMessage messageA;
    struct BtlvMessage messageB;
    struct BtlServer *requestParam;
    BtlClientRecvMon recvEntry[3];
    u32 recordKey;
    u32 actionKey;
    u8 windowMode;
    u8 pad0C5[0x3];
    BtlClientStepFn stepFn;
    int stepState;
    BtlClientSubFn subFn;
    u32 subState;
    u8 *sendData;
    u32 sendSize;
    int sendFlag;
    u16 timeLimit;
    u16 timeElapsed;
    u16 trainerItems[4];
    void *recorder;
    BtlRngState rng;
    s8 slotOrder[6];
    u8 chosenSlots[4];
    u8 pad116[0x2];
    struct BtlSideSlot *sideData;
    u8 slotCount;
    u8 slotIndex;
    s8 prevSlotIndex;
    u8 slotsDone;
    u8 redrawRequest;
    u8 clientIdCopy;
    u8 pad122[0x2];
    union BtlAction actions[3];
    u8 slotFlags[3];
    u8 pad133;
    void *workBuffer;
    u32 seqArgs[16];
    int seqCode;
    BtlClientSeqFn seqFn;
    int seqState;
    BtlSlotChoices slotChoices;
    BtlPickList choiceFlags;
    u8 pad199;
    u16 heapId;
    u16 lastMonValue;
    u16 receivedCode;
    u16 slotLinkWords[3];
    u8 clientId;
    u8 kind;
    u8 stepPhase;
    u8 viewLocked;
    u8 isComm;
    u8 pointCounter;
    u8 sendByte;
    u8 limitReady;
    u8 requestId;
    u8 extraActionCount;
    u8 highlightSlot;
    u8 highlightKind;
    BtlClientFlagsUnion flags;
    u8 pairCount;
    u8 pad1B4;
    u8 pairs[3];
};
typedef struct BtlServer BtlServer;
typedef int (*BtlServerHandler)(BtlServer *server, int *step);
typedef struct {
    void *adapter;
    struct BtlSideSlot *party;
    u8 partyCount;
    u8 battleSlots;
    u8 adapterBorrowed;
    u8 clientId;
} BtlServerClient;
typedef struct {
    u16 playerClientId;
    u16 result;
} BtlServerResult;
typedef struct {
    union BtlAction action[4][3];
    u8 count[4];
} BtlServerActionTable;
struct BtlServer {
    BtlServerHandler handler;
    int step;
    u32 pad08;
    struct BtlMain *main;
    void *partyTable;
    BtlServerClient clients[4];
    void *flow;
    int flowResult;
    int flowParam;
    BtlRngState rngState;
    BtlRecPacket recorder;
    BtlServerResult result;
    void *nameBuf;
    struct BtlClientSet *finalData;
    BtlServerActionTable replies;
    u8 padE8[4];
    u8 shiftPromptMon;
    u8 quitState;
    u8 padEE[2];
    u8 sendBufStorage[0xBC0];
    void *sendBuf;
    u8 changeClients[6];
    u8 changeCount;
    u8 padCBB[4];
    u8 changeLock;
    u16 heapId;
    u8 padCC2[2];
};
typedef struct RailLocation {
    u16 railIndex;
    u8 type;
    u8 key;
    s16 widthGrid;
    u16 lineGrid;
} RailLocation;
typedef struct Location {
    u32 type;
    u16 zoneId;
    s16 exitId;
    s16 dir;
    u16 exitOffset;
    u32 posType;
    union {
        VecFx32 vec;
        RailLocation rail;
    } pos;
} Location;
typedef struct PlayerPosition {
    u32 x;
    u32 y;
    u32 z;
} PlayerPosition;
struct MyStatus {
    u16 name[8];
    u32 id;
    u32 profile_id;
    u8 nation;
    u8 area;
    u8 language;
    u8 rom_code;
    u8 trainer_view;
    u8 sex;
};
struct PlayerWork {
    unsigned short zoneId;
    unsigned short railZoneId;
    PlayerPosition position;
    RailLocation rail;
    unsigned short direction;
    unsigned char posType;
    unsigned char moveForm;
    unsigned short palaceZoneId;
    unsigned char pad1E[2];
    struct MyStatus status;
    unsigned int objectCode;
};
struct GameData {
    struct SaveControl *saveControl;
    struct PlayerWork playerWork[5];
    void *eventData;
    struct PlayerLocationData *situation;
    struct Location *startLocation;
    struct Location *entranceLocation;
    struct Location *specialLocation;
    struct Location *escapeLocation;
    struct Location warpLocation;
    struct BagCursor *mapMatrix;
    void *myItem;
    void *myParty;
    struct Config *config;
    u32 *boxManager;
    struct WifiList *wifiList;
    struct BgmInfoTable *bagCursor;
    void *occupyInfo;
    void *eventWork;
    struct MapMatrix *fieldWork;
    struct FieldSoundSystem *bgmInfo;
    void *moveModelSys;
    unsigned int lastBattleResult;
    unsigned int saveStatus;
    unsigned char season;
    unsigned char weatherId;
    unsigned char subscreenType;
    unsigned char fieldMenuCursor;
    unsigned char walkCount;
    unsigned char walkCountEnabled;
    unsigned char enterMode;
    unsigned char ownNetId;
    unsigned char intrudeCount;
    unsigned char intrudeId;
    unsigned char isSaving;
    unsigned char symbolMapFlag;
    unsigned char slotFlags[4];
    unsigned char battleRecSlot[4][0x10];
    unsigned char unionInfo[2][0x1E8];
    void *fieldGimmick;
    unsigned char rtcWork[4];
    unsigned char fieldSave[0x94];
    void *eventState;
    struct CommPlayerSupport *pmsWork;
    void *currentEvent;
    struct BeaconStatus *itemUseWork;
    struct CalenderWork *musicalWork;
    unsigned char saveSyncBlock[0x10];
    unsigned int listCursor;
    void *externalWork;
    struct PlayTime *playTime;
};
struct FieldSituation {
    int bgType;
    int bgAttr;
    unsigned char weather;
    unsigned char season;
    unsigned short zoneId;
    unsigned char hour;
    unsigned char minute;
};
struct BattleRngState {
    unsigned int words[6];
};
struct BattleTrainerData {
    unsigned int trainerId;
    unsigned int trainerType;
    unsigned int aiFlags;
    unsigned short itemIds[4];
    void *name;
    union {
        unsigned char winWord[8];
        unsigned short winWords[4];
    };
    union {
        unsigned char loseWord[8];
        unsigned short loseWords[4];
    };
};
struct BattleSetupParam {
    unsigned int competitor;
    unsigned int rule;
    struct FieldSituation fieldSituation;
    unsigned short bgmBattle;
    unsigned short bgmWin;
    struct GFLNetHandle *netHandle;
    unsigned char commPos;
    unsigned char netId;
    unsigned char multiMode;
    unsigned char ownsSlots;
    struct Party *party[4];
    void *playerStatus[4];
    unsigned char voiceFlags[4];
    struct BattleTrainerData *trainerData[4];
    struct GameData *gameData;
    struct Config *config;
    void *myItem;
    struct BagCursor *mapMatrix;
    void *zukanWork;
    void *trainerRecord;
    struct CommPlayerSupport *pmsWork;
    unsigned short limitTimeGame;
    unsigned short limitTimeCommand;
    unsigned char regulationRules[7];
    unsigned char recordEnabled;
    unsigned char badgeCount;
    unsigned char pad81;
    unsigned short statusFlags;
    unsigned short levelCap;
    unsigned short resultCount;
    int moneyDelta;
    unsigned int outcome;
    unsigned char resultValue[4];
    void *recordBuffer;
    unsigned int recordSize;
    struct BattleRngState rng;
    unsigned short hpSum;
    unsigned char turnCount;
    unsigned char stats[6];
    unsigned char won;
    unsigned char enemyFainted;
    unsigned char ownFainted;
    unsigned char moveUseTotal;
    union {
        unsigned char bitFlags;
        struct {
            unsigned char recordInvalid : 1;
            unsigned char recordComplete : 1;
            unsigned char hidePlayerNames : 1;
            unsigned char flagsRest : 5;
        } bits;
    };
    unsigned char resultFlags[6];
    unsigned char memberStatus[4][6];
    unsigned int hpPercent[4];
};
typedef struct PmsData {
    unsigned short sentenceType;
    unsigned short sentenceId;
    unsigned short word[2];
} PmsData;
typedef int (*BtlStepFn)(u32 *step, void *arg);
struct BtlTask {
    BtlStepFn current;
    BtlStepFn queued;
    void *arg;
    u32 step;
};
struct BtlRuleExchange {
    u32 regulation[6];
    u16 resultCount;
    u16 limitTimeGame;
    u16 limitTimeCommand;
    u8 textSpeed;
    u8 sceneOff : 4;
    u8 reserved : 4;
};
struct BtlTrainerSlot {
    void *handle;
    void *name;
    u16 trainerType;
    u16 trainerId;
    int aiFlags;
    u16 itemIds[4];
    PmsData winWord;
    PmsData loseWord;
};
struct BtlSideSlot {
    struct BtlPokeParam *items[6];
    u8 count;
    u8 pad19[3];
};
struct BtlSide {
    struct BtlMain *main;
    struct BtlSideSlot slots[4];
    struct Party *parties[4];
    struct BtlPokeParam *pokeParams[24];
    u32 sideIndex;
};
struct BtlMainFlagBits {
    u8 commLost : 1;
    u8 commLostHandled : 1;
    u8 noBattleAnim : 1;
    u8 moneyLocked : 1;
    u8 penaltyDone : 1;
    u8 keepBgm : 1;
    u8 doubleMoney : 1;
    u8 sleepHooksSet : 1;
};
struct BtlMain {
    struct BattleSetupParam *setup;
    struct BtlvCore *viewCore;
    struct BtlServer *server;
    struct BtlServer *subServer;
    struct BtlClient *clients[4];
    struct BtlTrainerSlot trainers[4];
    struct MyStatus *playerStatus;
    u8 clientReady[4];
    struct BtlSide sides[2];
    struct Party *battleParties[4];
    struct Party *savedParties[4];
    struct Party *tempParty;
    BtlFieldState *field;
    void *tempBuffer;
    void *netBuffer;
    BtlRecReader recordReader;
    struct PerapVoice *voices[4];
    BtlRngState rng;
    struct BtlRuleExchange ruleExchange;
    u8 slotClientIds[6];
    u8 pad42E[2];
    int prizeMoney;
    int bonusMoney;
    int penaltyMoney;
    u32 textSpeed;
    u16 limitTimeGame;
    u16 limitTimeCommand;
    u32 outcome;
    struct BtlClientSet defeatedClients;
    struct BtlTask task;
    union {
        u32 subStep;
        int fadeLevel;
    };
    int (*tick)(struct BtlMain *main);
    u16 heapId;
    u8 pad46A;
    u8 clientCount;
    u8 ownClientId;
    u8 ownFirstSlot;
    u8 hostsServer;
    u8 isSetStyle;
    u8 exchangeIndex;
    u8 multiState;
    u8 exchangeSlot;
    struct BtlMainFlagBits flags;
};
extern void func_020898b4(struct BtlvCore *core);
void func_020898b4(struct BtlvCore *core) {
    core->stepFn    = 0;
    core->stepState = 0;
}
