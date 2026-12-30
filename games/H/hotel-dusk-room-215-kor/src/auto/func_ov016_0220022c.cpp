/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov016_0220022c -> func_ov016_021fd694 */
/* func_ov016_0220022c: this-adjusting thunk (this -= 12) of the override func_ov016_021fd694 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov016_021fd694(void);

struct ThunkB0_ov016_0220022c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov016_0220022c {
    virtual void Target();
};
struct Thunk_ov016_0220022c : ThunkB0_ov016_0220022c, ThunkB1_ov016_0220022c {
    virtual void Key();
    void Target();
};

void Thunk_ov016_0220022c::Key() {}
