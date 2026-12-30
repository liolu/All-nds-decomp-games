/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov021_02200508 -> func_ov021_0220049c */
/* func_ov021_02200508: this-adjusting thunk (this -= 680) of the override func_ov021_0220049c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_0220049c(void);

struct ThunkB0_ov021_02200508 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov021_02200508 {
    virtual void Target();
};
struct Thunk_ov021_02200508 : ThunkB0_ov021_02200508, ThunkB1_ov021_02200508 {
    virtual void Key();
    void Target();
};

void Thunk_ov021_02200508::Key() {}
