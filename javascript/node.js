// Factory Function
function createCircle(radius) {
   return {
      radius,
      location:{
         x:5,
         y:10
      },
      draw:function(){
         console.log('draw');
      }
      }
   };
const circle = createCircle(5);
console.log(circle);
// Constructor Function