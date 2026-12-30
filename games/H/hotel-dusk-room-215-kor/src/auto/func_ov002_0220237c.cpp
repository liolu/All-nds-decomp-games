/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov002_0220237c -> func_ov002_02202088 */
/* func_ov002_0220237c: this-adjusting thunk (this -= 680) of the override func_ov002_02202088 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_02202088(void);

struct ThunkB0_ov002_0220237c {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov002_0220237c {
    virtual void Target();
};
struct Thunk_ov002_0220237c : ThunkB0_ov002_0220237c, ThunkB1_ov002_0220237c {
    virtual void Key();
    void Target();
};

void Thunk_ov002_0220237c::Key() {}
