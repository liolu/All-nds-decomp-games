/* compiler: 2.0/sp2p2 */
/* thunkobj: func_02062008 -> func_020610c4 */
/* func_02062008: this-adjusting thunk (this -= 12) of the override func_020610c4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020610c4(void);

struct ThunkB0_main_02062008 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_02062008 {
    virtual void Target();
};
struct Thunk_main_02062008 : ThunkB0_main_02062008, ThunkB1_main_02062008 {
    virtual void Key();
    void Target();
};

void Thunk_main_02062008::Key() {}
