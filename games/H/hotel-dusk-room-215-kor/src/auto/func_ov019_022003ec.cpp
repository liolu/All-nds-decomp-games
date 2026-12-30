/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov019_022003ec -> func_ov019_021fd680 */
/* func_ov019_022003ec: this-adjusting thunk (this -= 12) of the override func_ov019_021fd680 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov019_021fd680(void);

struct ThunkB0_ov019_022003ec {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov019_022003ec {
    virtual void Target();
};
struct Thunk_ov019_022003ec : ThunkB0_ov019_022003ec, ThunkB1_ov019_022003ec {
    virtual void Key();
    void Target();
};

void Thunk_ov019_022003ec::Key() {}
