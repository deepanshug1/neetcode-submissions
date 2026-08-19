class Solution {
    /**
     * @param {string} s
     * @param {string} t
     * @return {boolean}
     */
    isAnagram(s, t) {
        if(s.length!=t.length){
            return false;
        }

        const v1= s.split('').sort().join('');
        const v2= t.split('').sort().join(''); 

        if(v1==v2){
            return true;
        }
        return false;
    }
}
