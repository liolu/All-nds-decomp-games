/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov017_021fedd4 -> func_ov017_021fd770 */
/* func_ov017_021fedd4: this-adjusting thunk (this -= 12) of the override func_ov017_021fd770 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov017_021fd770(void);

struct ThunkB0_ov017_021fedd4 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov017_021fedd4 {
    virtual void Target();
};
struct Thunk_ov017_021fedd4 : ThunkB0_ov017_021fedd4, ThunkB1_ov017_021fedd4 {
    virtual void Key();
    void Target();
};

void Thunk_ov017_021fedd4::Key() {}
