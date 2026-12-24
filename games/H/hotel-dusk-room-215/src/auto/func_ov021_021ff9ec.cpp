/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov021_021ff9ec -> func_ov021_021fcbb4 */
/* func_ov021_021ff9ec: this-adjusting thunk (this -= 12) of the override func_ov021_021fcbb4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_021fcbb4(void);

struct ThunkB0_ov021_021ff9ec {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov021_021ff9ec {
    virtual void Target();
};
struct Thunk_ov021_021ff9ec : ThunkB0_ov021_021ff9ec, ThunkB1_ov021_021ff9ec {
    virtual void Key();
    void Target();
};

void Thunk_ov021_021ff9ec::Key() {}
