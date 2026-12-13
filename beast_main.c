#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
#include <time.h>
#include <stdlib.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define SIZE 5

bool equalsIgnoreCase(const char* left, const char* right)
{
    while (*left && *right)
    {
        if (tolower((unsigned char)*left) != tolower((unsigned char)*right))
            return false;
        left++;
        right++;
    }

    return *left == *right;
}

void output(int n, char inventory[][50], const char* item_name)
    {
        switch(n)
        {
            case(1):
                printf("\n");
                break;
            case(2):
            {
                printf("##################################################\n");
                printf("#                                                #\n");
                printf("#           THE HUNT FOR THE BEAST               #\n");
                printf("#                                                #\n");
                printf("##################################################\n");
                printf("\nBy: Ana-Maria Pintile, Jinin Aljayyousi, Nikita Djandjgava, Viktoriia Stepanenko\n\n");
                break;
            }
            case(3):
            {
                printf("1) Commands\n");
                printf("2) Instructions\n");
                printf("3) Start Game\n");
                printf("4) Quit\n\n");
                printf("Enter choice >> ");
                break;
            }
            case(4):
            {
                printf("How to Play:\n\n");
                printf("You are a hunter bent on avenging your ruined home. Use simple words to move,\n");
                printf("explore, and interact with the world. Directional commands take you through\n");
                printf("forests, swamps, and towns. Use pick up and drop to manage your gear. Speak\n");
                printf("to travelers and eavesdrop to gather clues. Your final goal is to find the Beast,\n");
                printf("strike its hidden weakness, and end its terror forever.\n\n");
                printf("Press [Enter] to return to the main menu…");
                break;
            }
            case(5):
                printf("Prologue:\n\n");
                printf("You wake up dazed, confused and covered in dust. Your ears are ringing and it takes some time for you to get your bearings.\n");
                printf("You take a look around. Everything around you bears the Beast's wrath.\nHouses lie in splintered ruins, their roofs caved in");
                printf("and walls blackened by fire. Cobwebs of smoke drift through shattered windows.\nCorpses lie in the streets, faces frozen in terror.");
                printf("The air tastes of iron and sorrow.\nDespair clings to every broken beam and fallen door.You recall the horror of that night:\n");
                printf("the Beast's roar echoing through the village, its claws tearing through walls as if they were parchment.\nIt crushed shields ");
                printf("and snapped spears as though they were twigs. Flames leapt at its command, and in its fury no home remained untouched.\nIt attacked out");
                printf("of nowhere and in a single night wiped out everything you ever loved. Your wife and your daughter were lost in the chaos.\n");
                printf("You could not protect them. Their blood is now on your hands. You will not let that go.\nYour life and your purpose were taken from you.");
                printf("So you forge a new purpose for yourself: vengeance.\nYou will track this monster to the ends of the earth and end its reign of");
                printf("terror, even if your life is the price.\nYou stand, dusting yourself off, and find fresh tracks leading east where shadows still whisper.\n\n");
                printf("It is time for the hunt.\n\n");
                printf("Press [Enter] to continue into the world of the Beast.");
                break;
            case(6):
                printf("May your vengeance find its mark. Farewell.\n");
                break;
            case(7):
                printf("Invalid choice. Please select 1-4.\n");
                break;
            case(8):
            {
                printf("\nAvailable Commands:\n");
                printf("1. pick up '___' – take an object from the room into your inventory\n");
                printf("2. drop '___' – remove an object from your inventory and leave it behind\n");
                printf("3. interact '___' – examine an object or speak with character\n");
                printf("4. interact track – investigate the area for hidden clues or Beast-related signs\n");
                printf("5. inventory – list all items you are carrying\n");
                printf("6. map - displays the map and your current position\n");
                printf("7. north – move one space north (up)\n");
                printf("8. south – move one space south (down)\n");
                printf("9. east – move one space east (right)\n");
                printf("10. west – move one space west (left)\n");
                printf("11. help – display the list of commands\n");
                printf("12. quit – abandon your quest and exit the game\n");
                printf("Stuck? Press '1' for a list of all the interactibles in the game.\n\n");
                printf("Press 'q' to return to the game...\n");
                break;
            }
            case(9):
                printf("weapons: sword, dagger, spear\ntools: stick, beartrap\nobjects: track, stone, corpse, vines\nnpc's: hunter, grandma\n");
                break;
            case(10):
                printf("The shattered stone lays destroyed before you, its secrets lost forever\n");
                break;
            case(11):
                printf("The stone emits a blue glow. Its secrets have been desciphered and its purpose fulfilled.\n");
                break;
            case(12):
            {
                printf("A crown of bone, by slaughter sworn,\n");
                printf("A kingdom drowned in hatred’s storm.\n");
                printf("No mortal hand can break my reign-\n");
                printf("Seek the drum that hides my pain.\n");
                printf("Crush its rhythm, still its cry,\n");
                printf("And I shall fall where legends die.\n\n");
                printf("There is ancient wisdom etched in this stone, it is up to you to guess what the answer to the riddle is and unlock that knowledge\n");
                break;
            }
            case(13):
                printf("Input error. Try again.\n");
                break;
            case(14):
                printf("The etched runes glow with an eerie blue light as the stone trembles.\nYou have discovered the Beast's weakness. Use it wisely.\n");
                break;
            case(15):
            {
                printf("A thin crack appears along the stone's surface.\n");
                printf("try again\n");
                break;
            }
            case(16):
            {
                printf("The crack deepens, spiderweb lines racing across the stone.\n");
                printf("try again\n");
                break;
            }
            case(17):
            {
                printf("Wrong. With a final crack the stone shatters into dust.\n");
                printf("You can no longer read its secret.\n");
                break;
            }
            case(18):
            {
                printf("The past hunter's sword. A slender, deadly blade of cold steel, reflecting the moonlight contrasting the darkness of the night. \n");
                printf("Upon further inspection, it seems to have a few scratches, the imperfections a testament to the past hunter's attempts to fell the beast. \n");
                printf("The polished blade reflects your resolute face. You examine it closely, contemplating the journey ahead of you.\n");
                break;
            }
            case(19):
            {
                printf("The trusted companion. It served someone once. Kept him alive. \nYou wonder if it will serve you too, ensuring you return with a beating heart and sane mind.\n");
                printf("The blade itself, once an efficient knife, seems completely worn out, now nicked and dulled. \nThe haft unravels, revealing dried blood, ");
                printf("echoes of lives taken by this knife, their souls now roaming free. Maybe it will be of slight use to you, or maybe it will be your downfall.\n");
                break;
            }    
            case(20):
            {
                printf("Half torn and delicate, you dare not hold it for too long. Upon further inspection, you notice a glimmer of wood from a rare, legendary tree.\n");
                printf("You examine the intricate designs laying under layers of fresh blood, a reminder of the corpse that once held it dear to him.\n");
                printf("You shudder at the thought, realizing the state of the spear, and immediately put it away. \nThis weapon could mean the difference between life or death.\n");
                break;
            }
            case(21):
            {
                printf("A gnarled branch of oak, twisted by storm and memory. It's sturdy, it refuses to snap beneath your grip. \n");
                printf("Its intricate shape stirs a distant thought: you could use it to repair something if need be, perhaps.\n But for what purpose, you cannot yet say.\n");
                break;
            }
            case(22):
            {
                printf("Restored with the stick, the bear trap is now sturdy and functional. \n");
                printf("When flesh closes the gap the iron claws crash shut with shattering force, ");
                printf("and silence reigns, broken only by the echo of bone and chain.\n");
                break;
            }
            case(23):
            {
                printf("A cruel contrivance of iron teeth and hidden spring, seemingly haven't been used before.\n");
                printf("It is damaged, but perhaps not beyond repair. You wonder if it could be useful in battle, ");
                printf("yet the current state of the trap tells you otherwise.\nThe jaws hang loosely, ");
                printf("the potential it carries lingers in the back of your mind.\n");
                break;
            }
            case(24):
            {
                printf("A man whose body tells a tale words never could. His flesh is burned and torn, bones exposed; his blood dried into cracked patterns.\n");
                printf("Perhaps he was also fueled by the one thing pushing you forward: vengeance. You notice a spear by his side. It can easily be dislodged.\n");
                printf("This could have been his trusted weapon, a companion that dies at his side. \nTaking it seems to be akin to taking a piece of his soul alongside you.\n");
                printf("Though, you think he might have wanted you to have it, and you decide to take it, using it as motivation to accomplish your goals.\n");
                break;
            }
            case(25):
                printf("P ");
                break;
            case(26):
                printf(". ");
                break;
            case(27):
                printf("\nMAP:\n");
                break;
            case(28):
                printf(">>You find a map of the land to orient yourself better. You will track that abomination, no matter what it takes!\n");
                break;
            case(29):
                printf(">> You push through the thick underbrush. Gnarled trees loom overhead, their branches like claws. \nThe forest is alive, watching. Every snapped twig echoes like a warning.\n");
                break;
            case(30):
                printf(">> The path ahead is blocked by impassable mountains. You cannot go here.\n");
                break;
            case(31):
                printf(">> There's nothing unusual here.\n");
                break;
            case(32):
                printf(">> The trees thin, giving way to a clearing veiled in a strange stillness. At its center stands a jagged stone, half-buried. \nThe ground around is uneven-pressed down in wide, irregular patterns, as if something heavy had lingered here too long. The air hums with tension, and the forest feels like it's holding its breath. Whatever happened here left a mark. \n");
                break;
            case(33):
                printf(">> Branches claw at your shoulders as you push through the underbrush. \nThe trees thin-and then you see it. The trail is fresh-the Beast moved fast, heavy. \nYou crouch by the tracks, the earth torn and pressed deep. Beside them, a jagged stick juts from the soil, half-buried, as if thrown aside.\n It looks sturdy. The air is still. The ground remembers. The hunt continues.\n");
                break;
            case(34):
                printf(">> The town square is ruined—buildings collapsed, streets broken, silence pressing in. A narrow road cuts through the wreckage, leading east. \nYou find a battle-worn hunter leaning on a cracked fence. His eyes are cold but focused, scanning you up and down.\n");
                break;
            case(35):
                printf(">> The earth is torn up with violent steps. Trees lie splintered, the air still trembling with the memory of impact. \nAmid the wreckage sprawls the corpse of a fallen knight—armor shattered, one hand locked around a spear. \nThough dead, something in the pose feels unfinished, like the fight never truly left him.\n");
                break;
            case(36):
                printf(">> Smoke clings to the ruins like a second skin. The town square is scorched, silent, and broken. Ash drifts on the wind. \nTo the south, the road vanishes into deeper ruin. Near the charred remains of a well, a grandma sits unmoving. \nHer eyes, though clouded, track you with unsettling clarity.\n");
                break;
            case(37):
                printf(">> You push through a thicket where the trees grow close and the light barely filters in. The air here is damp, the ground soft beneath your boots. \nThe footsteps are deep—fresh, deliberate. The Beast passed through, heavy and unbothered. \nNearby, a twisted mess of metal lies half-buried in the dirt: the shattered remains of a beartrap.\n");
                break;
            case(38):
                printf(">> You feel it before you see anything—the air grows thick, the ground trembles beneath your boots. The Beast is close… Then you halt. \nA wall of vines looms ahead, dense and tangled. There’s no way around. If you want to move forward, you’ll have to find a way through. \n");
                break;
            case(39):
                printf(">> You wade into the murky swamp. The air is thick, choking with rot. Insects buzz in a maddening chorus. Shadows slip beneath the water.\n");//swamp
                break;
            case(40):
                printf(">> There's nothing to describe here.\n");
                break;
            case(41):
                printf(">> Around the stone, the dirt is disturbed. The Beast paused here. Waited. Broad, heavy footsteps circle, then head straight south. \nThe air holds its breath.\n");
                break;
            case(42):
                printf(">> The ground around it is torn and sunken, like something massive stomped down moments ago. \nFootprints surround the wreckage—deep, wide, water pooling inside them, still rippling. \nThen they turn—broad steps pressing south, straight ahead. The air hangs heavy, remembering the weight.\nYou crouch low, salvaging what you can. Whatever did this was close. \n");
                break;
            case(43):
                printf(">> The trail is raw—deep gouges in the earth, grass torn, mud streaked and wet. The Beast passed fast. \nThe footprints are massive, slick with moisture, the soil cracked wide around them. \nThe path cuts east, straight through a narrow line of trees, as if pulled by something it couldn’t ignore.\n");
                break;
            case(44):
                printf(">> The earth is wrecked—huge, violent footprints tearing through the soil. Trees lie bowed and broken, forced apart by something that didn’t stop. \nThe damage runs south, slicing a straight path through the forest, like the land itself was pushed aside.\n");
                break;
            case(45):
                printf(">> You search the area, but find no signs worth investigating.\n");
                break;
            case(46):
                printf("You can't go north!\n");
                break;
            case(47):
                printf("You can't go south!\n");
                break;
            case(48):
                printf("You can't go east!\n");
                break;
            case(49):
                printf("You can't go west!\n");
                break;
            case(50):
                printf("Invalid direction.\n");
                break;
            case(51):
                printf("That area is blocked by mountains. You cannot go there.\n");
                break;
            case(52):
                printf("You must drop the stick to fix the beartrap before picking it up.\n");
                break;
            case(53):
                printf("A wooden tool could help fix it, perhaps you should retrace your steps and find it\n");
                break;
            case(54):
                printf("You picked up the sword\n");
                break;
            case(55):
                printf("You picked up the dagger\n");
                break;
            case(56):
                printf("You picked up the stick.\n");
                break;
            case(57):
                printf("You picked up the beartrap.\n");
                break;
            case(58):
                printf("You picked up the spear.\n");
                break;
            case(59):
                printf("There is no %s here to pick up.\n", item_name);
                break;
            case(60):
                printf("You don't have a %s to drop.\n", item_name);
                break;
            case(61):
                printf("You kneel down and lodge the stick into the broken beartrap. You use it as leverage to wind up the springs and fix it in place. \nIt will be a useful tool should you choose to take it with you\n");
                break;
            case(62):
                printf("You dropped the %s.\n", item_name);
                break;
            case(63):
                printf("Your inventory is empty.\n");
                break;
            case(64):
                printf("You are carrying:\n");
                break;
            case(65):
            {
                
            for (int i = 0; inventory[i][0] != '\0'; i++)
            {
                printf("- %s\n", inventory[i]);
            }
            break;
            }
            case(66):
                printf("There’s nothing to track here.\n");
                break;
            case(67):
                printf("There is no sword in sight.\n");
                break;
            case(68):
                printf("There is no dagger in sight.\n");
                break;
            case(69):
                printf("There is no spear in sight.\n");
                break;
            case(70):
                printf("There is no stick in sight.\n");
                break;
            case(71):
                printf("There is no bertrap in sight.\n");
                break;
            case(72):
                printf("You cannot interact with something like that here.\n");
                break;
            case(73):
                printf("Invalid command. Type 'help' for options.\n");
                break;
            case(74):
            {
                printf("You approach the hunter in hopes of starting a convesration.\n");
                printf("1) \"Good evening, friend. Word travels fast in these broken lands—"
                   "of your hunts, your steel cutting true. I come seeking guidance,"
                   " and perhaps the wisdom of one who’s faced death more times than he’d care to remember.\"\n");
                printf("2) \"So this is the famed beast-hunter? Limping back from the fight"
                   " with that monster—scars and all—and calling yourself a hero."
                   " Don’t think your wounds make you anything but a failure.\"\n");
                printf("3) \"Hello there. I’m tracking the Beast through these woods and could use"
                   " any help you’re willing to offer. Directions. Warnings. Anything.\"\n");
                printf("4) Leave\n");
                break;
            }
            case(75):
                printf("You step back and leave the hunter to his thoughts.\n");
                break;
            case(76):
            {
                printf("Hunter (a slow, mirthless smile creasing his scarred face):\n");
                printf("Wisdom, eh? Dark times are the best for levity—no one lights candles at noon, do you?\n");
                printf("I’m no legend these days, just a man with too many ghosts on my heels.\n");
                printf("This blade once served me well against boar and sheep. Now it hangs heavy, wasted on beasts far smaller than the nightmares stalking these woods.\n");
                printf("But if your cause is true… I may yet have something to teach you.\"\n");
                break;
            }
            case(77):
                printf("Hunter (eyes flashing, jaw tightening around old pain):\n");
                printf("Failure?\n");
                printf("I wore those wounds in every swing, every breath. Better a scarred survivor than a corpse in the mud.\n");
                printf("Now move—before I show you what failure really looks like.\"\n");
                break;
            case(78):
                printf("Hunter (eyeing you wearily, arms crossed):\n");
                printf("You’re not the first to come calling. I’ve walked its path and lived to regret it.\n");
                printf("I won’t pretend I can send you on your way with certainty, but listen close to the ground and the wind.\n");
                printf("They speak louder than any guide.\"\n");
                break;
            case(79):
        printf("\nThe hunter eyes you—what do you ask for?\n");
                break;
            case(80):
            printf("1) \"Your sword tasted the Beast’s hide once before. I can see its mark\n");
            printf(" on you still—and its sting in your voice. If you entrust me with this blade,\n");
            printf(" I swear I’ll honor every wound you bore, and your purpose renewed in my quest. I will finish what you started.\"\n");
            printf("2) \"Enough riddles. I need steel, not sermons. Hand over any blade you’ve got.\"\n");
            printf("3) \"I appreciate that. Even a small blade might help me interpret those whispers.\"\n");
                break;
            case(81):
            printf("1) \"Enough talk. That blade’s got your name on it—but I’ll be the one to finish\n");
            printf(" what you started. Hand it over. Now.\"\n");
            printf("2) \"Forgive my tongue. I spoke out of fear, not malice. Even a simple dagger could\n");
            printf(" mean the difference between life and death.\"\n");
            printf("3) \"Words won’t save me. A blade might. If you have one to spare, just a dagger,\n");
            printf(" I’ll take it.\"\n");
                break;
            case(82):
            printf("1) \"Understood. Even the smallest edge can mean the difference between life\n");
            printf(" and death. If you have anything, however modest, I’d be grateful.\"\n");
            printf("2) \"Your experience matters more than any steel. But if you have something—anything—\n");
            printf("you’d trust in my hands, I’d honor it.\"\n");
            printf("3) \"Secrets won’t stop its claws. Give me something useful. Now.\"\n");
                break;
            case(83):
        printf("4) Leave\n");
                break;
            case(84):
            printf("You nod and step away, empty-handed.\n");
                break;
            case(85):
            printf("Hunter (he falters for a heartbeat, pain flaring in his gaze):\n");
            printf("Purpose… yes. That’s what I lost when the last boar fell.\n");
            printf("Take it, then.\n");
            printf("(He lays the sword at your feet with honor)\n");
            printf("Aye… I met that monster face-to-face. It nearly ended me.\n");
            printf("Shattered bone, tore flesh, left me half a man. But I still feel its breath on my neck every night.\n");
            printf("Let this steel carry my vengeance where my arm could not. Do what I failed to do—\n");
            printf("and may your wounds be fewer than mine. May its steel serve you better than it ever served me.\n");
            printf("And should you need counsel, seek me by the old oak at dusk—I still bleed lessons worth learning.\"\n");
                break;
            case(86):
            printf("Hunter (eyes narrowing, then throws the sword at your feet with malice):\n");
            printf("Take it. My arm’s undone by its weight—just like my pride was undone by that Beast.\n");
            printf("If you think you can do better, be my guest. But steel alone won’t save your hide.\"\n");
                break;
            case(87):
            printf("Hunter (eyes narrowing, pointing at a dagger on a stump):\n");
            printf("Take this dagger. Don’t waste my time again.\"\n");
                break;
            case(88):
            printf("Hunter (after a long pause, pointing at a worn dagger):\n");
            printf("Here. Call it charity, or call it pity. Either way, use it wisely—or don’t come complaining when you bleed.\"\n");
                break;
            case(89):
            printf("Hunter (gently pointing at a dagger at his boots):\n");
            printf("This served me when I was younger. It won’t slay the Beast, but it’ll keep you alive. Use it well.\"\n");
                break;
            case(90):
            printf("Hunter (reluctant, pointing at a dagger on the ground):\n");
            printf("Fine. Take it. Don’t expect more.\"\n");
                break;
            case(91):
            printf("Hunter (shrugs, pointing at a simple dagger):\n");
            printf("Here—this dagger. Won’t fell a beast, but it’ll buy you a few precious seconds.\"\n");
                break;
            case(92):
            printf("Hunter (softly, pointing at a plain dagger):\n");
            printf("This was my companion once. Don’t read too much into it—I have a feeling you’ll need more than metal to best that monster. \nStill, it’ll stop a bleeding hand. Take it, and tread lightly.\"\n");
                break;
            case(93):
            printf("Hunter (snorts, pointing at a dagger stuck in a tree stump):\n");
            printf("Here. Don’t come crying when it tears you apart.\"\n");
                break;
            case(94):
            printf("Hunter: \"It’ll keep you breathing a while.\"\n");
                break;
            case(95):
                printf("The hunter pays you no mind. He has nothing else to say to you");
                break;                
            case(96):
        printf("You kneel before Grandmother Eselda by the fire.\n");
        printf("1) \"Grandmother Eselda, your name is spoken in hushed awe by every hunter who has failed and every wanderer who lives to tell the tale.\n     Your wisdom shines brighter than the sun on the highest peak. Please grant me your guidance, for without it I stand no chance against the Beast. It could save my life.\"\n");
        printf("2) \"Greetings Grandmother Eselda. I am a hunter prepared to battle the Beast. I seek your counsel.\"\n");
        printf("3) \"Spare me your cryptic mumblings, Grandmother Eselda. If you know how to fell the Beast then speak plainly or get out of my way.\"\n");
        printf("4) Leave\n");
                break;
            case(97):
                printf("You bow and depart, unanswered.\n");
                break;
            case(98):
                printf("Grandmother Eselda (her ancient eyes gleaming with dark knowing, voice soft as a winter wind):\n");
                printf("You honor me with your words. Kindness and respect honor you, child. \nI have watched every blade strike and every whisper of hope shatter. Hear now this riddle and hold it close:\n");
                printf("'A crown of bone upon a shadowed king\n");
                printf("Yet the crown controls its wearer\n");
                printf("One orb lies void of morning light\n");
                printf("Pierce the sightless pearl to end its night'\n");
                printf("Listen well: the Beast cannot see through one of its eyes—strike the blind socket and you break its reign.\n");
                printf("The Beast’s flaw lies within the eye that never greets the dawn. Find that lifeless orb and the Beast’s terror will be undone.\n");
                break;
            case(99):
                printf("Grandmother Eselda (her gaze steady and inscrutable):\n");
                printf("Beware the crown that controls its bearer. Power can bind you more surely than any chain. You walk a hard path hunter. \nSpeak plainly and I will listen. But know that I offer no secret to a voice without purpose.\n");
                break;
            case(100):
                printf("Grandmother Eselda (smiles thinly, eyes cold as winter ice):\n");
                printf("You dare command me who has watched every hunter fall before you. Very well, I indulge your arrogance with truth. \nHear this once and forget it at your peril.\n");
                printf("The Beast cannot see through one eye. Destroy that hollow socket or you die blind.\n");
                printf("And mark my words: a crown that commands its wearer is a doom no blade can cut away.\n");
                printf("May your next words be wiser than your first.\n");
                break;
            case(101):
            printf("\nThe fire crackles as you prepare one final question.\n");
            printf("1) \"Grandmother Eselda, your riddles light my path. If you would grant me one more whisper before I face the Beast, I would cherish it.\"\n");
            printf("2) \"Grandmother Eselda, before I set out I would like to ask for one final clue.\"\n");
            printf("3) \"Another hint, Eselda, or I waste more time than I have.\"\n");
            printf("4) Leave\n");
                break;
            case(102):
                printf("You step away from the fire, resolved.\n");
                break;
            case(103):
                printf("Grandmother Eselda (inclines her ancient head, silver hair drifting like mist):\n");
                printf("Because you spoke with honor, I gift you this final verse:\n");
                printf("In hollow earth its ears lie bound\n");
                printf("As silent wings drift past its head\n");
                printf("Let the steel’s unseen snap resound\n");
                printf("And find the beast unguarded, dead\n");
                printf("The Beast’s hearing is as keen as eagle’s sight. It snatches even the faintest breath or stirring leaf.\n");
                printf("But the sudden snap of steel—like the iron jaws of a trap—will rend the silence and draw it from its lair.\n");
                printf("It cannot hear in stillness. Lay your snare where no sound stirs, and it will walk unknowingly into your trap.\n");
                printf("Move silent as a drifting shadow, and let the hush guard your steps. May stillness be the weapon the Beast cannot fathom.\n");
                break;
            case(104):
                printf("Grandmother Eselda (eyes narrowing, voice like distant thunder):\n");
                printf("I will grant you this whisper of warning:\n");
                printf("Its ears stand like horns upon the night\n");
                printf("Each breath and footfall roars in its sight\n");
                printf("Yet the sudden snap of iron jaws\n");
                printf("Will draw it swift to meet your cause\n");
                printf("The Beast’s hearing is sharper than steel’s edge. Even the softest whisper will betray you.\n");
                printf("But if you let the trap’s snap ring clear, it will come charging into your snare.\n");
                printf("Go now in silence and let that sound be your signal.\n");
                break;
            case(105):
                printf("Grandmother Eselda (lips curling in contempt, voice ice-cold):\n");
                printf("You insolent wretch. Very well, I’ll squander my breath on you one last time.\n");
                printf("Hear this and choke on it: the Beast’s ears are keener than a wolf’s howl—each breath you draw thunders in its skull.\n");
                printf("Yet when iron jaws of a trap snap, it cannot resist that cry.\n");
                printf("Move in utter silence—or lure it with the crack of steel. Fail either, and you’ll become another corpse whimpering beneath its claws.\n");
                break;
            case(106):
                printf("I have nothing more to say to you, young one.\n");
                break;
            case(107):
        printf("The vines are too thick for you to be able to go through without something to cut them down with. You should look for a weapon\n");
                break;
            case(108):
        printf("You take your sword and in one stroke, slash through the thick vines blocking your path.\nNow nothing is stopping you. You take a deep breath and step ahead\n");
                break;
            case(109):
        printf("You take your dagger and start cutting down the thick vines blocking your path.\nIt takes a while, but now you are ready. You take a deep breath and step ahead\n");
                break;
            case(110):
    printf("You step into the Beast's lair. The air is heavy with ancient menace and the thick scent of decay.\n");
    printf("Shadows dance on damp stone walls etched with cryptic runes. They glow dimly, pulsing as though alive.\n");
    printf("The chamber whispers softly, echoes of countless tragedies brushing your ears. A chill crawls down your spine.\n");
    printf("Fear and anticipation twist within your gut. Your heartbeat drums a wild rhythm.\n\n");
    printf("At the center of the chamber, the Beast paces restlessly. Massive limbs ripple with primal strength beneath fur like ancient forests.\n");
    printf("Jagged scales glisten subtly, silvery spikes cascade down its spine. One fierce, intelligent eye burns with dreadful intensity.\n");
    printf("The other is a hollow void, absorbing all hope. Ears shaped like vast horns twitch sharply at every whisper and rustle.\n");
    printf("Your heart pounds painfully in your chest. Echoes of your family’s screams drive your resolve. This moment is sacred.\n\n");
                break;
            case(111):
        printf("1) Cautious, you circle quietly toward the Beast’s blind side. \n");
                break;
            case(112):
            printf("The Beast shifts uneasily, sensing danger but unable to pinpoint your exact location.\n\n");
                break;
            case(113):
            printf("The Beast snarls, fully alert and focused directly on you. Muscles tense, ready for confrontation.\n\n");
                break;
            case(114):
        printf("Invalid choice. Try again.\n");
                break;
            case(115):
            printf("1) You set the bear trap silently and carefully.\n");
                break;
            case(116):
        printf("2) You quickly set the bear trap, its metallic clang echoing loudly.\n");
                break;
            case(117):
            printf("The Beast remains unaware, continuing its restless pacing, ears twitching at distant sounds.\n\n");
                break;
            case(118):
            printf("The Beast jolts sharply, ears swiveling toward the sound. Its gaze searches for the source and it begins to sprint toward you.\n\n");
                break;
            case(119):
            printf("The Beast continues pacing, senses alert but momentarily unaware of your hesitation.\n\n");
                break;
            case(120):
        printf("Invalid choice. Try again.\n");
                break;
            case(121):
            printf("1) You throw the fragile spear swiftly toward the Beast.\n");
            printf("2) You thrust forward aggressively with the spear.\n");
            printf("3) You unleash a fierce battle cry, challenging the Beast openly.\n");
                break;
            case(122):
                printf("3) You unleash a fierce battle cry, challenging the Beast openly.\n");
                break;
            case(123):
        printf("Enter choice: ");
                break;
            case(124):
            printf("The spear slices quietly through the air, striking the Beast's scales but shattering instantly upon impact, dealing minimal damage.\n\n");
                break;
            case(125):
            printf("The spear splinters upon contact with the Beast’s armored hide, barely piercing its scales. The Beast roars, enraged.\n\n");
                break;
            case(126):
            printf("The Beast responds with a deafening roar, turning entirely toward you, muscles coiled for attack.\n\n");
                break;
            case(127):
                printf("Invalid choice. Try again.\n");
                break;
            case(128):
                printf("1) You draw your sword with deliberate purpose and plunge it toward the Beast’s heart.\n");

                break;
            case(129):
                printf("2) You unsheathe your sword hastily, striking wildly in desperation.\n");
                break;
            case(130):
                printf("3) You carefully draw your dagger, aiming directly for the Beast’s heart.\n");
                break;
            case(131):
                printf("4) You unsheathe the dagger and stab frantically in panic.\n");
                break;
            case(132):
                printf("Enter choice: ");
                break;
            case(133):
                            printf("Invalid choice. Try again.\n");
                break;
            case(134):
                printf("The blade sinks deep into the Beast's armored hide. It convulses violently, massive limbs thrashing. \nBlood steams on the cold ground. You won! Your family is avenged. The beast is no more.\n");
                break;
            case(135):
                printf("Your erratic strike pieces the Beast’s hide. Enraged, it lunges, claws raking at you, ripping off your arm.\nYou scream in pain, but your blow left its mark. \nI will bleed out and then there will be no more towns it can ever terrorize, no more families to destroy.");
                break;
            case(136):
                printf("Your focused dagger strike pierces the Beast’s heart. It roars, thrashes, and collapses. Blood pools beneath it.\n");
                break;
            case(137):
                printf("The Beast evades your frantic stab and counterattacks with brutal speed.\n");
                break;
            case(138):
                            printf("Ending 1/6 \n\n");
            printf("You return to the village, battered yet triumphant.\n");
            printf("News of your victory precedes you. Townsfolk line the roads,\n");
            printf("their faces glowing with admiration and joy.\n");
            printf("Flowers and banners flutter in the breeze.\n");
            printf("Music and cheers erupt, blending into a jubilant chorus.\n\n");
            printf("Grandmother Eselda steps forward, placing a crown of woven\n");
            printf("silver leaves upon your brow. “Hero,” she says with reverence,\n");
            printf("“our village breathes freely again thanks to your courage.”\n");
            printf("The people raise their cups, singing ballads of your bravery.\n");
            printf("This night will echo through history, your name forever honored.\n\n");
                break;
            case(139):
            printf("Ending 3/6 \n\n");
            printf("You stride into the village, bloodied yet defiant.\n");
            printf("Villagers eye you warily, whispers trailing your steps.\n");
            printf("No cheers greet your return, only tense silence.\n");
            printf("Grandmother Eselda meets your gaze with cool disdain.\n");
            printf("“We thank you for killing the Beast,” she says stiffly,\n");
            printf("“but we fear we have merely exchanged one monster for another.”\n");
            printf("The townsfolk retreat to their homes, doors closing sharply\n");
            printf("behind them, leaving you alone in the empty square\n");
            printf("with the bitter taste of hollow victory.\n\n");
                break;
            case(140):
                            printf("Ending 2/6 \n\n");
            printf("You return to the village quietly, the heavy weight of\n");
            printf("battle still upon your shoulders. Villagers gather slowly,\n");
            printf("gratitude shining softly in their eyes.\n");
            printf("Grandmother Eselda nods solemnly, clasping your hand firmly.\n");
            printf("“You have our deepest thanks for your bravery,” she murmurs.\n");
            printf("Though no great festivities mark your return, a respectful\n");
            printf("peace settles over the town. Children watch you in quiet\n");
            printf("admiration, inspired by your resolve. Your deed, though\n");
            printf("modestly celebrated, secures lasting peace.\n\n");
                break;
            case(141):
                            printf("Ending 4/6 \n\n");
            printf("The village gathers around a newly erected statue in the\n");
            printf("town square, carved from gleaming marble. Your likeness\n");
            printf("stands proud and resolute, facing the distant mountains\n");
            printf("where your journey ended. Flowers adorn the statue’s\n");
            printf("base daily.\n");
            printf("Grandmother Eselda speaks reverently, “Here stands our\n");
            printf("guardian, whose noble sacrifice granted us hope and freedom.\n");
            printf("We live now because of this hero’s courage.” Generations\n");
            printf("to come will speak your name with reverence, inspired by\n");
            printf("your final act of bravery.\n\n");
                break;
            case(142):
                            printf("Ending 6/6 \n\n");
            printf("Your body lies unburied, unmourned, the villagers turning\n");
            printf("their backs on your memory. Rumors spread bitterly,\n");
            printf("carrying words of relief rather than grief. “Good riddance,”\n");
            printf("Grandmother Eselda mutters coldly. The village breathes\n");
            printf("easier without another villain. Time soon erases even your\n");
            printf("name from memory, your deeds and death alike quickly\n");
            printf("forgotten, replaced by merciful silence.\n\n");
                break;
            case(143):
                            printf("Ending 5/6 \n\n");
            printf("In a quiet corner of the village graveyard stands your\n");
            printf("modest memorial stone. Villagers gather in small numbers,\n");
            printf("laying wildflowers softly upon the earth. A gentle breeze\n");
            printf("carries whispered thanks and quiet prayers.\n");
            printf("Grandmother Eselda stands solemnly, softly saying,\n");
            printf("“Though the outcome remains uncertain, this hunter fought\n");
            printf("valiantly. Let us remember the bravery shown and mourn\n");
            printf("quietly.” Your name echoes softly, remembered respectfully\n");
            printf("but without great fanfare.\n\n");
                break;
            case(144):
            printf("2) Defiant, you step forward openly, eyes meeting the Beast's gaze. \n");
            break;
            case(145):
            printf("3) You pause briefly, assessing the situation carefully before making your move.\n");
            break;
            case(146):
            printf("\nThank you for playing!\nThe world of the Beast will wait for your next return!\n");
            break;
            case(147):
            printf("You strike at the beast, but the blade barely penetrates its hide. In one swift motion it brings down its claws\nYou feel warmth and then..... darkness.");
            break;
            case(148):
            printf("Did you mean beartrap?");
            break;
            case(149):
            printf("You push through the tangled undergrowth, each step sinking into damp, rust-red earth. \nTowering trunks twist overhead, their skeletal limbs reaching like ravenous claws. \nAll around you, the forest stirs with unseen eyes, and every cracking twig rings out as a dire proclamation: you are not welcome here.\n");
            break;
            default:
                printf("\nprinting error\n");
        }
    }

void finalBattle(bool *sword,
                 bool *dagger,
                 bool *spear,
                 bool *eyes,
                 bool *hearing,
                 bool *beartrap,
                 bool *weakspot,
                 bool *unscathed,
                 bool *injured,
                 bool *dead,
                 char inventory[][50], 
                 const char* item_name,
                 bool* game_over,
                 int* nice,
                 int* bad);

void clearInput() 
    {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}


void help(char inventory[][50], const char* item_name) 
    {
    output(8,inventory,item_name);
    char input;
    bool valid = true;
    while(valid)
        {
    input = getchar();
    if (input == '1')
        output(9,inventory,item_name);
    else if (input == 'q'){
        clearInput();
        valid = false;
        }
    }
    }

char *concatenate(const char *a,
                  const char *b,
                  const char *c,
                  const char *d,
                  const char *e);
void  logAction(const char *msg);


char *concatenate(const char *a,
                  const char *b,
                  const char *c,
                  const char *d,
                  const char *e)
    {
    size_t len = strlen(a)+strlen(b)+strlen(c)+strlen(d)+strlen(e)+1;
    char *out = malloc(len);
    if (!out) return NULL;
    strcpy(out, a);
    strcat(out, b);
    strcat(out, c);
    strcat(out, d);
    strcat(out, e);
    return out;
}

void clearScreen(char inventory[][50], const char* item_name) 
    {
    for (int i = 0; i < 10; i++) {
        output(1,inventory,item_name);
    }
}

void waitForEnter(char inventory[][50], const char* item_name) 
    {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
    getchar();
    }

void displayTitleAndCredits(char inventory[][50], const char* item_name) 
    {
    clearScreen(inventory,item_name);
    output(2,inventory,item_name);
    }

int promptStartMenu(char inventory[][50], const char* item_name) 
    {
    int choice;
    output(3,inventory,item_name);
    if (scanf("%d", &choice) != 1) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}
        return 0;
    }
    return choice;
    }

void showInstructions(char inventory[][50], const char* item_name) 
    {
    clearScreen(inventory,item_name);
    output(4,inventory,item_name);
    waitForEnter(inventory,item_name);
    }

void showPrologue(char inventory[][50], const char* item_name) 
    {
    clearScreen(inventory,item_name);
    output(5,inventory,item_name);
    waitForEnter(inventory,item_name);
    }

void exitGame(bool* game_over,char inventory[][50], const char* item_name) 
    {
    output(6,inventory,item_name);
    }

void startScreen(bool* game_over,char inventory[][50], const char* item_name) 
    {
    while (1) 
        {
        displayTitleAndCredits(inventory,item_name);
        int choice = promptStartMenu(inventory, item_name);
        switch (choice) 
            {
            case 1:
                help(inventory, item_name);
                break;
            case 2:
                showInstructions(inventory, item_name);
                break;
            case 3:
                showPrologue(inventory,item_name);
                return;
            case 4:
                exitGame(game_over,inventory,item_name);
                *game_over = true;
                return;
            default:
                output(7,inventory,item_name);
                break;
            }
        }
    }

void stone(int* tries, bool* weakspot,char inventory[][50], const char* item_name) 
    {
    if (*tries == 3)
        output(10,inventory,item_name);
    else if (*tries == -1)
        output(11,inventory,item_name);
    else
    {
        char guess[50];
        output(12,inventory,item_name);
        while(*tries<3){
            if (scanf("%49s", guess) != 1) {
                output(13,inventory,item_name);
                return;
            }
            int c; 
            while ((c = getchar()) != '\n' && c != EOF) {}
            if (equalsIgnoreCase(guess, "heart") || equalsIgnoreCase(guess, "heart ") || equalsIgnoreCase(guess, "the heart"))
            {
                output(14,inventory,item_name);
                *tries = -1;
                *weakspot = true;
                return;
            }
            (*tries)++;
            if (*tries == 1) 
            {
                output(15,inventory,item_name);
            }
            else if (*tries == 2) 
            {
                output(16,inventory,item_name);
            }
            else if (*tries == 3)
            {
                output(17,inventory,item_name);
            }
        }
    }
}

void sword_description(char inventory[][50], const char* item_name) 
    {
    output(18,inventory,item_name);
    }

void dagger_description(char inventory[][50], const char* item_name) 
    {
    output(19,inventory,item_name);
    }

void spear_description(char inventory[][50], const char* item_name) 
    {
    output(20,inventory,item_name);
    }

void stick_description(char inventory[][50], const char* item_name) 
    {
    output(21,inventory,item_name); 
    }

void beartrap_description(bool* fixed,char inventory[][50], const char* item_name)
    {
    if (*fixed) 
    {
        output(22,inventory,item_name);  
    } 
    else 
    {
        output(23,inventory,item_name);
    }
}

void corpse_description(char inventory[][50], const char* item_name) 
    {
    output(24,inventory,item_name);
    }

void displayMap(int* row, int* col,char inventory[][50], const char* item_name) 
    {
    output(27,inventory,item_name);
    for (int r = 0; r < SIZE; r++) {
        for (int c = 0; c < SIZE; c++) {
            if (r == *row && c == *col) {
                output(25,inventory,item_name);
            } else {
                output(26,inventory,item_name);
            }
        }
        output(1,inventory,item_name);
    }
    output(1,inventory,item_name);
}

bool isBlocked(int newRow, int newCol,char inventory[][50], const char* item_name) 
    {
    return (newRow == 0 && newCol == 3) ||
           (newRow == 1 && newCol == 4) ||
           (newRow == 2 && newCol == 4) ||
           (newRow == 3 && newCol == 0) ||
           (newRow == 4 && newCol == 0);
}

void showRoomDescription(int* playerRow, int* playerCol,char inventory[][50], const char* item_name) 
    {
     if (*playerRow == 0 && *playerCol == 0) 
    {
        output(28,inventory,item_name);
    }
    else if ((*playerRow == 1 && *playerCol == 0) ||
               (*playerRow == 3 && *playerCol == 1) ||
               (*playerRow == 3 && *playerCol == 2) ||
               (*playerRow == 2 && *playerCol == 4)) 
    {
    output(29,inventory,item_name);
    }
    
    else if ((*playerRow == 2 && *playerCol == 0) || (*playerRow == 0 && *playerCol == 2) || 
    (*playerRow == 1 && *playerCol == 3) || (*playerRow == 3 && *playerCol == 4))
    {output(149,inventory,item_name);}
    
    else if ((*playerRow == 3 && *playerCol == 0) || (*playerRow == 4 && *playerCol == 1) ||
               (*playerRow == 4 && *playerCol == 2) || (*playerRow == 0 && *playerCol == 3) ||
               (*playerRow == 0 && *playerCol == 4)) 
    {
        output(30,inventory,item_name);
    } 
    else if (*playerRow == 4 && *playerCol == 0) 
    {
        output(31,inventory,item_name);
    } 
    else if (*playerRow == 0 && *playerCol == 1) 
    {
        output(32,inventory,item_name);
    } 
    else if (*playerRow == 1 && *playerCol == 1) {
        output(33,inventory,item_name);
    } else if (*playerRow == 2 && *playerCol == 1) {
        output(34,inventory,item_name);
    } else if (*playerRow == 2 && *playerCol == 2) {
        output(35,inventory,item_name);
    } else if (*playerRow == 2 && *playerCol == 3) {
        output(36,inventory,item_name);
    } else if (*playerRow == 3 && *playerCol == 3) {
        output(37,inventory,item_name);
    } else if (*playerRow == 4 && *playerCol == 3) {
        output(38,inventory,item_name);
    } else if ((*playerRow == 1 && *playerCol == 4) || (*playerRow == 4 && *playerCol == 4) || (*playerRow == 1 && *playerCol == 2)) {
        output(39,inventory,item_name);
    } else {
        output(40,inventory,item_name);
    }
}

void track(int* playerRow, int* playerCol,char inventory[][50], const char* item_name) 
    {
    if (*playerRow == 0 && *playerCol == 1) {
        output(41,inventory,item_name);
    } else if (*playerRow == 1 && *playerCol == 1) {
        output(44,inventory,item_name);
    } else if (*playerRow == 2 && *playerCol == 2) {
        output(43,inventory,item_name);
    } else if (*playerRow == 3 && *playerCol == 3) {
        output(42,inventory,item_name);
    } else {
        output(45,inventory,item_name);
    }
}

void movePlayer(const char* direction, int* playerRow, int* playerCol, int* current_room,char inventory[][50], const char* item_name) 
    {
    int newRow = *playerRow;
    int newCol = *playerCol;

    if (strcmp(direction, "north") == 0) {
        if (*playerRow > 0) newRow--;
        else { output(46,inventory,item_name); return; }
    } else if (strcmp(direction, "south") == 0) {
        if (*playerRow < SIZE - 1) newRow++;
        else { output(47,inventory,item_name); return; }
    } else if (strcmp(direction, "east") == 0) {
        if (*playerCol < SIZE - 1) newCol++;
        else { output(48,inventory,item_name); return; }
    } else if (strcmp(direction, "west") == 0) {
        if (*playerCol > 0) newCol--;
        else { output(49,inventory,item_name); return; }
    } else {
        output(50,inventory,item_name);
        return;
    }

    if (isBlocked(newRow, newCol,inventory,item_name)) {
        output(51,inventory,item_name);
        return;
    }

    *playerRow = newRow;
    *playerCol = newCol;
    *current_room = 5 * (*playerRow) + (*playerCol+1);
    showRoomDescription(playerRow, playerCol,inventory,item_name);
}

void pick_up(const char* item_name, bool* sword, bool* dagger, int* sword_loc, 
    int* dagger_loc, int* stick_loc, int* beartrap_loc, int* spear_loc, 
    int current_room, char inventory[][50], int* inventory_count, bool* fixed,
    bool* beartrap, bool* spear, bool* stick, bool* given_sword, 
    bool* given_dagger) 
    {
    if (strcmp(item_name, "sword")==0 || strcmp(item_name, "dagger")==0 || strcmp(item_name, "stick")==0 || strcmp(item_name, "beartrap")==0 || strcmp(item_name, "spear")==0)
    {
        if (strcmp(item_name, "beartrap") == 0 && !*fixed) {
            if (*inventory_count == 0) {
                output(53,inventory,item_name);
                return;
            }
            else{
            for (int i = 0; i < *inventory_count; i++) {
                if (strcmp(inventory[i], "stick") == 0) {
                    output(52,inventory,item_name);
                    return;
                }
                else {
                    output(53,inventory,item_name);
                    return;
                }
            }}
        } else 
        {
            if ((strcmp("sword", item_name) == 0 && current_room == *sword_loc && *given_sword == true ) || 
                (strcmp("dagger", item_name) == 0 && current_room == *dagger_loc && *given_dagger == true)) 
                { 
                *sword_loc = -1;
                *dagger_loc = -1;
                strcpy(inventory[*inventory_count], item_name);
                (*inventory_count)++;
                if(strcmp("sword", item_name) == 0) 
                {   *sword = true;
                    output(54,inventory,item_name);}
                else if (strcmp("dagger", item_name) == 0)
                    {*dagger = true;
                    output(55,inventory,item_name);}
                return;
                } 
            else if (strcmp("stick", item_name) == 0 && current_room == *stick_loc)
            {
                *stick = true;
                *stick_loc = -1;
                strcpy(inventory[*inventory_count], item_name);
                (*inventory_count)++;
                output(56,inventory,item_name);
                return;
            }
            else if (strcmp("beartrap", item_name) == 0 && current_room == *beartrap_loc)
            {
                *beartrap = true;
                *beartrap_loc = -1;
                strcpy(inventory[*inventory_count], item_name);
                (*inventory_count)++;
                output(57,inventory,item_name);
                return;
            }
            else if (strcmp("spear", item_name) == 0 && current_room == *spear_loc)
            {
               *spear = true;
               *spear_loc = -1;
                strcpy(inventory[*inventory_count], item_name);
                (*inventory_count)++;
                output(58,inventory,item_name); 
                return;
            }
            else 
            {
                output(59,inventory,item_name);
                return;
            }
        }
    }
    else if (strcmp("stick", item_name) == 0)
    output(148,inventory,item_name);
    else
    {output(59,inventory,item_name);
    return;}
}

void drop(const char* item_name, int current_room, char inventory[][50], int* inventory_count, 
          int* sword_loc, int* dagger_loc, int* stick_loc, int* beartrap_loc, int* spear_loc, bool* fixed,
          bool* beartrap, bool* spear, bool* stick, bool* sword, bool* dagger) 
    {
    int found = -1;
    for (int i = 0; i < *inventory_count; i++) {
        if (strcmp(inventory[i], item_name) == 0) {
            found = i;
            break;
        }
    }
    if (found == -1) {
        output(60,inventory,item_name);
        return;
    }

    for (int i = found; i < *inventory_count - 1; i++) {
        strcpy(inventory[i], inventory[i + 1]);
    }
    (*inventory_count)--;

    if (strcmp(item_name, "sword") == 0) {
        *sword_loc = current_room;
        *sword = false;
    } else if (strcmp(item_name, "dagger") == 0) {
        *dagger_loc = current_room;
        *dagger = false;
    } else if (strcmp(item_name, "stick") == 0) {
        *stick_loc = current_room;
        *stick = false;
        if (*stick_loc == *beartrap_loc) {
            *fixed = true;
            *stick_loc = -1;
            output(61,inventory,item_name);
        }
    } else if (strcmp(item_name, "beartrap") == 0) {
        *beartrap_loc = current_room;
        *beartrap = false;
    } else if (strcmp(item_name, "spear") == 0) {
        *spear_loc = current_room;
        *spear = false;
    }

    output(62,inventory,item_name);
}

void showInventory(char inventory[][50], int inventory_count, const char* item_name) 
    {
    if (inventory_count == 0) {
        
        return;
    }
    
    output(64,inventory,item_name);
     output(65, inventory, item_name);
    }
    
void cut_vines(bool* vines, 
                bool* sword, 
                bool* dagger,
                char inventory[][50], 
                const char* item_name, 
                bool *spear,
                bool *eyes,
                bool *hearing,
                bool *beartrap,
                bool *weakspot,
                bool *unscathed,
                bool *injured, 
                bool *dead,
                bool* game_over,
                int* nice,
                int* bad)
    {
    if(!(*sword) && !(*dagger))
        output(107,inventory,item_name);
    else if ((*sword))
    {
        *vines = false;
        output(108,inventory,item_name);
        finalBattle(sword,
                 dagger,
                 spear,
                 eyes,
                 hearing,
                 beartrap,
                 weakspot,
                 unscathed,
                 injured,
                
                 dead,
                 inventory, 
                 item_name,
                 game_over, 
                 nice,
                 bad);
    }
    else if ((*dagger))
    {
        *vines = false;
        output(109,inventory,item_name);
        finalBattle(sword,
                 dagger,
                 spear,
                 eyes,
                 hearing,
                 beartrap,
                 weakspot,
                 unscathed,
                 injured,
                
                 dead,
                 inventory, 
                 item_name,
                 game_over,
                 nice,
                 bad);
    }
}

void hunter(int *dialogue_hunter, int* nice, int* bad, int* choice, 
bool* given_sword, bool* given_dagger,char inventory[][50], const char* item_name) 
    {
    int choice2;
    if ((*dialogue_hunter) == 3) {
        if (*nice == 2 || *bad == 2) {
            (*given_sword)= true;
        } else {
            (*given_dagger) = true;
        }
        return;
    }
    if ((*dialogue_hunter) == 1) 
    {
            output(74,inventory,item_name);
            scanf("%d", choice);
            clearInput();
            {
            char buf[32];
            snprintf(buf, sizeof buf, "Hunterchoice %d", *choice);
            logAction(buf);
            }
            if (*choice == 4) {
                output(75,inventory,item_name);
                return;
            }

            if (*choice == 1) {
                (*nice)++;
                output(76,inventory,item_name);
            } else if (*choice == 2) {
                (*bad)++;
                output(77,inventory,item_name);
            } else {
                output(78,inventory,item_name);
            }
            (*dialogue_hunter)++;
            hunter(dialogue_hunter, nice, bad, choice, given_sword, given_dagger,inventory,item_name);
            return;
    }
    else if ((*dialogue_hunter) == 2)
    {
        output(79,inventory,item_name);
        if (*choice == 1) {
            output(80,inventory,item_name);
        } else if (*choice == 2) {
            output(81,inventory,item_name);
        } else {
            output(82,inventory,item_name);
        }
        output(83,inventory,item_name);
        scanf("%d", &choice2);
        clearInput();
            {
            char buf[32];
            snprintf(buf, sizeof buf, "Hunterchoice %d", choice2);
            logAction(buf);
            }
        if (choice2 == 4) {
            output(84,inventory,item_name);
            return;
        }

        if (*choice == 1 && choice2 == 1) {
            (*nice)++;
            output(85,inventory,item_name);
        } else if (*choice == 2 && choice2 == 1) {
            (*bad)++;
            output(86,inventory,item_name);
        } else if (*choice == 1 && choice2 == 2) {
            (*bad)++;
            output(87,inventory,item_name);
        } else if (*choice == 2 && choice2 == 2) {
            (*nice)++;
            output(88,inventory,item_name);
        } else if (*choice == 3 && choice2 == 2) {
            (*nice)++;
            output(89,inventory,item_name);
        } else if (*choice == 2 && choice2 == 3) {
            output(90,inventory,item_name);
        } else if (*choice == 3 && choice2 == 1) {
            output(91,inventory,item_name);
        } else if (*choice == 1 && choice2 == 3) {
            output(92,inventory,item_name);
        } else if (*choice == 3 && choice2 == 3) {
            (*bad)++;
            output(93,inventory,item_name);
        } else {
            output(94,inventory,item_name);
        }
        (*dialogue_hunter)++;
        hunter(dialogue_hunter, nice, bad, choice, given_sword, given_dagger,inventory,item_name);
        return;
    }
    else if ((*dialogue_hunter)>3)
        output(95,inventory,item_name);
    }

void grandmother(int* dialogue_grandma, int* nice, int* bad, bool* eyes, 
bool* hearing,char inventory[][50], const char* item_name) 
    {
    int choice;
    if ((*dialogue_grandma) == 1) {
        output(96,inventory,item_name);
        scanf("%d", &choice);
        clearInput();
        {
        char buf[32];
        snprintf(buf, sizeof buf, "Grandmachoice %d", choice);
        logAction(buf);
        }
        if (choice == 4) {
                output(97,inventory,item_name);
                return;
            }

            if (choice == 1) {
                (*nice)++;
                output(98,inventory,item_name);
                *eyes = true;
            } else if (choice == 2) {
                output(99,inventory,item_name);
            } else {
                (*bad)++;
                output(100,inventory,item_name);
                *eyes = true;
            }
            (*dialogue_grandma)++;
            grandmother(dialogue_grandma, nice, bad, eyes, hearing,inventory,item_name);

        } 
        else if ((*dialogue_grandma) == 2)
        {
            output(101,inventory,item_name);
            scanf("%d", &choice);
            clearInput();
            {
            char buf[32];
            snprintf(buf, sizeof buf, "Grandmachoice %d", choice);
            logAction(buf);
            }
            if (choice == 4) {
                output(102,inventory,item_name);
                return;
            }
            if (choice == 1) {
                (*nice)++;
                output(103,inventory,item_name);
                *hearing = true;
            } else if (choice == 2) {
                output(104,inventory,item_name);
            } else {
                (*bad)++;
                output(105,inventory,item_name);
                *hearing = true;
            }
            (*dialogue_grandma)++;
            if((*dialogue_grandma)>=3)
                output(106,inventory,item_name);
        }
    }

void interact(const char* y, int* playerRow, int* playerCol, int* dialogue_hunter,
             int* nice, int* bad, int* choice, bool* sword, bool* dagger,
             int* dialogue_grandma, int* tries, char inventory[][50], int inventory_count,
             bool* fixed, int* current_room, bool* eyes, bool* hearing, bool* weakspot, int* sword_loc,
             int* spear_loc, int* dagger_loc, int* stick_loc, int* beartrap_loc, 
             bool* given_sword, bool* given_dagger, bool* vines, const char* item_name, bool* unscathed,
             bool* injured, bool* dead, bool*spear, bool* beartrap, bool* game_over) 
    {
        if (strcmp(y, "track") == 0) 
        {
            if (*current_room == 2 || *current_room == 7 || *current_room == 13 || *current_room == 19) 
            {
                track(playerRow, playerCol,inventory,item_name);
            } else {
                output(66,inventory,item_name);
            }
        } 
        else if (strcmp(y, "vines") == 0 && *current_room == 24) 
        {
            cut_vines(vines,
                 sword,
                 dagger,
                 inventory, 
                 item_name,
                 spear,
                 eyes,
                 hearing,
                 beartrap,
                 weakspot,
                 unscathed,
                 injured,
                
                 dead,
                 game_over,
                 nice,
                 bad);
        } 
        else if (strcmp(y, "hunter") == 0 && *current_room == 12) 
        {
            hunter(dialogue_hunter, nice, bad, choice, given_sword, given_dagger,inventory,item_name);
        } 
        else if (strcmp(y, "grandma") == 0 && *current_room == 14) 
        {
            grandmother(dialogue_grandma, nice, bad, eyes, hearing,inventory,item_name);
        } 
        else if (strcmp(y, "stone") == 0 && *current_room == 2) 
        {
            stone(tries, weakspot,inventory,item_name);
        } 
        else if (strcmp(y, "corpse") == 0 && *current_room == 13) 
        {
            corpse_description(inventory,item_name);
        } 
        else if (strcmp(y, "sword") == 0) 
        {
            for (int i = 0; i < inventory_count; i++) 
            {
                if (strcmp(inventory[i], "sword") == 0) 
                {
                    sword_description(inventory,item_name);
                    return;
                }
            }
            if (*current_room == *sword_loc && *given_sword == true) 
            {
                sword_description(inventory,item_name);
                return;
            }
            output(67,inventory,item_name);
        }
        else if (strcmp(y, "dagger") == 0) 
        {
            for (int i = 0; i < inventory_count; i++) 
            {
                if (strcmp(inventory[i], "dagger") == 0)
                {
                    dagger_description(inventory,item_name);
                    return;
                }
            }
            if (*current_room == *dagger_loc && *given_dagger == true) 
            {
                dagger_description(inventory,item_name);
                return;
            }
            output(68,inventory,item_name);
        }
        else if (strcmp(y, "spear") == 0) 
        {
            for (int i = 0; i < inventory_count; i++) 
            {
                if (strcmp(inventory[i], "spear") == 0) 
                {
                    spear_description(inventory,item_name);
                    return;
                }
            }
            if (*current_room == *spear_loc) 
            {
                spear_description(inventory,item_name);
                return;
            }
            output(69,inventory,item_name);
        }
        else if (strcmp(y, "stick") == 0) 
        {
            for (int i = 0; i < inventory_count; i++) 
            {
                if (strcmp(inventory[i], "stick") == 0) 
                {
                    stick_description(inventory,item_name);
                    return;
                }
            }
            if (*current_room == *stick_loc) 
            {
                stick_description(inventory,item_name);
                return;
            }
            output(70,inventory,item_name);
        }
        else if (strcmp(y, "beartrap") == 0) 
        {
            for (int i = 0; i < inventory_count; i++) 
            {
                if (strcmp(inventory[i], "beartrap") == 0) 
                {
                    beartrap_description(fixed,inventory,item_name);
                    return;
                }
            }
            if (*current_room == *beartrap_loc) 
            {
                beartrap_description(fixed,inventory,item_name);
                return;
            }
            output(71,inventory,item_name);
        } 
        else 
            {
            output(72,inventory,item_name);
            }
    }

void input(int* playerRow, int* playerCol, int* nice, int* bad, int* sword_loc,
int* dagger_loc, int* choice, bool* sword, bool* dagger, int* dialogue_hunter,
int* tries, char inventory[][50], int* inventory_count, 
bool* fixed, int* stick_loc, int* beartrap_loc, int* spear_loc, 
int* dialogue_grandma, char item_name[50], bool* game_over, int* current_room,
bool* weakspot, bool* eyes, bool* hearing, bool* spear, bool* beartrap, 
bool*stick, bool* given_sword, bool* given_dagger, bool* vines, bool* unscathed,
bool* injured, bool* dead) 
    {
    char x[50] = "", y[50] = "", z[50] = "";
    char input_line[100];
    printf(">> ");
    if (!fgets(input_line, sizeof(input_line), stdin))
        return;
    input_line[strcspn(input_line, "\n")] = '\0';
    
    logAction(input_line);
    
    int num_args = sscanf(input_line, "%49s %49s %49s", x, y, z);
    
    if (strcmp(x, "pick") == 0 && strcmp(y, "up") == 0 && num_args >= 3) {
        pick_up(z, sword, dagger, sword_loc, dagger_loc, 
        stick_loc, beartrap_loc, spear_loc, 
        *current_room, inventory, inventory_count, 
        fixed, beartrap, spear, stick, 
        given_sword, given_dagger);
    }
    else if (strcmp(x, "drop") == 0 && num_args >= 2) {
        drop(y, *current_room, inventory, inventory_count, 
        sword_loc, dagger_loc, stick_loc, beartrap_loc, spear_loc, fixed,
        beartrap, spear, stick, sword, dagger);
    }
    else if (strcmp(x, "interact") == 0 && num_args >= 2) {
        interact(y, playerRow, playerCol, dialogue_hunter,
        nice, bad, choice, sword, dagger,
        dialogue_grandma, tries, inventory,
        *inventory_count, fixed, current_room,
        eyes, hearing, weakspot, sword_loc,
        spear_loc, dagger_loc, stick_loc,
        beartrap_loc, given_sword, given_dagger, 
        vines,item_name, unscathed, 
        injured, dead, spear, beartrap, game_over);
    }
    else if (strcmp(x, "inventory") == 0 && num_args == 1) {
        showInventory(inventory, *inventory_count,item_name);
    }
    else if ((strcmp(x, "north") == 0 || strcmp(x, "south") == 0 || 
            strcmp(x, "east") == 0 || strcmp(x, "west") == 0) && num_args == 1) 
    {
        movePlayer(x, playerRow, playerCol, current_room,inventory,item_name);
    }
    else if (strcmp(x, "help") == 0 && num_args == 1) {
        help(inventory,item_name);
    }
    else if (strcmp(x, "quit") == 0 && num_args == 1) {
        *game_over = true;
    }
    else if (strcmp(x, "map") == 0 && num_args == 1) 
    {
        displayMap(playerRow, playerCol,inventory,item_name);
    }
    else 
    {
        output(73,inventory,item_name);
    }
}

void printEnding(int *nice,
                 int *bad,
                 bool unscathed,
                 bool injured,
                 bool dead,
                 char inventory[][50], 
                 const char* item_name) 
    {
    if(dead)
    {
        if (*nice == 4) {
            output(141,inventory,item_name);
        }
        else if (*bad == 4) {
            output(142,inventory,item_name);
        }
        else {
            output(143,inventory,item_name);
        }
    }
    else if ((unscathed==true) || (injured==true)) {
        if (*nice == 4) {
            output(138,inventory,item_name);
        }
        else if (*bad == 4) {
            output(139,inventory,item_name);
        }
        else {
            output(140,inventory,item_name);
        }
    }
}

void finalBattle(bool *sword,
                 bool *dagger,
                 bool *spear,
                 bool *eyes,
                 bool *hearing,
                 bool *beartrap,
                 bool *weakspot,
                 bool *unscathed,
                 bool *injured, 
                 bool *dead,
                 char inventory[][50], 
                 const char* item_name,
                 bool* game_over,
                 int* nice,
                 int* bad) 
    {
    int approach = 0;
    int trapChoice = 0;
    int spearAction = 0;
    int strike = 0;

    *unscathed = false;
    *injured   = false;
    *dead      = false;
    
    logAction("enter finalBattle");
    
    output(110,inventory,item_name);

    // Approach
    while (1) {
        if (*eyes)
        output(111,inventory,item_name);
        output(144,inventory,item_name);
        output(132, inventory, item_name);
        if (scanf("%d", &approach) != 1) { clearInput(); continue; }
        clearInput();
            {
            char buf[32];
            snprintf(buf, sizeof buf, "finalBattle approach %d", approach);
            logAction(buf);
            }
        if (approach == 1 && *eyes) {
            output(112,inventory,item_name);
            break;
        }
        if (approach == 2) {
            output(113,inventory,item_name);
            break;
        }
        output(114,inventory,item_name);
    }

    // Trap
    while (1) {
        if (*hearing && *beartrap)
            output(115,inventory,item_name);
        if (*beartrap)
        output(116,inventory,item_name);
        output(145,inventory,item_name);
        output(132, inventory, item_name);
        if (scanf("%d", &trapChoice) != 1) { clearInput(); continue; }
        clearInput();
            {
            char buf[32];
            snprintf(buf, sizeof buf, "finalBattle trapChoice %d", trapChoice);
            logAction(buf);
            }
        if (trapChoice == 1 && *hearing && *beartrap) {
            output(117,inventory,item_name);
            break;
        }
        if (trapChoice == 2 && *beartrap) {
            output(118,inventory,item_name);
            break;
        }
        if (trapChoice == 3) {
            output(119,inventory,item_name);
            break;
        }
        output(120,inventory,item_name);
    }
//spear
    while (1) {
        if (*spear) {
            output(121,inventory,item_name);
        } else {
            output(122,inventory,item_name);
        }
        output(123,inventory,item_name);
        if (scanf("%d", &spearAction) != 1) { clearInput(); continue; }
        clearInput();
            {
            char buf[32];
            snprintf(buf, sizeof buf, "finalBattle spearAction %d", spearAction);
            logAction(buf);
            }
        if (spearAction == 1 && *spear) {
            output(124,inventory,item_name);
            break;
        }
        if (spearAction == 2 && *spear) {
            output(125,inventory,item_name);
            break;
        }
        if (spearAction == 3) {
            output(126,inventory,item_name);
            break;
        }
        output(127,inventory,item_name);
    }

    // Strike
    while (1) {
        if (*sword && *weakspot)
            output(128,inventory,item_name);
        if (*sword)
            output(129,inventory,item_name);
            
        if (*dagger && *weakspot)
            output(130,inventory,item_name);
            
        if (*dagger)
            output(131,inventory,item_name);
            
        output(132,inventory,item_name);
        
        if (scanf("%d", &strike) != 1) { clearInput(); continue; }
        clearInput();
            {
            char buf[32];
            snprintf(buf, sizeof buf, "finalBattle strike %d", strike);
            logAction(buf);
            }
        bool ok =
            (strike == 1 && *sword && *weakspot) ||
            (strike == 2 && *sword) ||
            (strike == 3 && *dagger && *weakspot) ||
            (strike == 4 && *dagger);
        if (!ok) {
            output(133,inventory,item_name);
            continue;
        }
        break;
    }

fflush(stdout);

    if (((strike==1||strike==2)) && approach == 1 && trapChoice == 1 && (spearAction==1||spearAction==2)||
    (strike==1 && approach == 1 && trapChoice == 1 && spearAction == 3)|| 
    (strike==1 && approach == 1 && trapChoice == 2 && (spearAction==1||spearAction==2)) || 
    (approach == 2 && strike==1 && trapChoice == 1 && (spearAction==1||spearAction==2))) {
        output(134,inventory,item_name);
        *unscathed = true;
    } else if (((strike==3||strike==4) && approach == 1 && trapChoice == 1 && (spearAction==1||spearAction==2))||
    ((strike==2||strike==3) && approach == 1 && trapChoice == 1 && spearAction == 3)||
    (strike==2 && approach == 1 && trapChoice == 2 && (spearAction==1||spearAction==2))||
    (strike==1 && approach == 1 && trapChoice == 2 && spearAction == 3)||
    (strike==1 && approach == 1 && trapChoice == 3 && (spearAction==1||spearAction==2))) {
        output(135,inventory,item_name);
        *injured = true;
    } else 
    //if (strike == 3) {
        {output(147,inventory,item_name);
        *unscathed = false;
        *injured = false;
        *dead = true;
    } //else if () {
        //output(137,inventory,item_name);
        //= true;
    //}

        *game_over = true;
        printEnding(nice, bad, *injured, *unscathed,  *dead, inventory, item_name);
    }
    
void logAction(const char *msg) {
    FILE *f = fopen("game_log.txt", "a");
    if (!f) return;
    time_t now = time(NULL);
    fprintf(f, "%lld: %s\n", (long long)now, msg);
    fclose(f);
}

void showGameLog(void) {
    printf("\n---- GAME LOG ----\n");
    FILE *log = fopen("game_log.txt", "r");
    if (!log) {
        perror("Could not open game_log.txt");
        return;
    }
    char line[256];
    while (fgets(line, sizeof line, log)) {
        fputs(line, stdout);
    }
    fclose(log);
}


int main() {
#ifdef _WIN32
    if (!SetConsoleOutputCP(CP_UTF8)) {
        fputs("Warning: could not set console output to UTF-8.\n", stderr);
    }
#endif

    FILE *seed = fopen("game_log.txt", "a");
    if (seed) {
        fclose(seed);
        logAction("Game started");
    }
    int playerRow = 0, playerCol = 0;
    int nice = 0, bad = 0, choice = 0;
    int sword_loc = 12, dagger_loc = 12, stick_loc = 7, spear_loc = 13, beartrap_loc = 19;
    int dialogue_hunter = 1, tries = 0, dialogue_grandma = 1;
    char inventory[50][50], item_name[50];
    int inventory_count = 0;
    bool fixed = false, game_over = false, weakspot = false, eyes = false, given_sword = false, given_dagger = false; 
    bool hearing = false, spear = false, sword = false, dagger = false, beartrap = false, stick = false;
    int current_room = 0;
    bool vines = false;
    bool unscathed = false, injured = false, dead = false;
    
    startScreen(&game_over, inventory, item_name);
    showRoomDescription(&playerRow, &playerCol, inventory, item_name);
    while (!game_over) {
        input(&playerRow, &playerCol, &nice, &bad, &sword_loc, &dagger_loc, &choice, 
              &sword, &dagger, &dialogue_hunter, &tries, inventory, &inventory_count, 
              &fixed, &stick_loc, &beartrap_loc, &spear_loc, &dialogue_grandma,
              item_name, &game_over, &current_room, &weakspot, &eyes, 
              &hearing, &spear, &beartrap, &stick, &given_sword, &given_dagger, 
              &vines, &unscathed, &injured,  &dead);
    }
    
    output(146,inventory,item_name);
    
    return 0;
}